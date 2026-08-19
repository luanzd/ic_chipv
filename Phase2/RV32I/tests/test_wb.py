#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""
Testbench unitário rigoroso — Estágio de WRITE-BACK (RV32I, pipeline de 5 estágios)
====================================================================================
Módulo sob teste (DUT): rtl.wb.datapath.WBDatapath

Cenários cobertos:
  1) Fluxo normal       -> instrução tipo-R/I (resultado vem da ULA,
                            wb_mem_to_reg=0): passthrough de wb_out_rd e
                            wb_out_we, e seleção correta do MUX.
  2) Operação crítica    -> a operação crítica pertinente ao estágio WB é o
                            MUX de 3 vias (wb_mem_to_reg): 0=ULA (ex.: ADD),
                            1=Memória (ex.: LW), 2=PC+4 (ex.: JAL/JALR). Os
                            três canais recebem valores DIFERENTES e
                            conhecidos simultaneamente para garantir que o
                            seletor realmente roteia o canal certo (e não
                            "vaza" outro canal por engano).
  3) Sinal de controle   -> wb_reg_write (write-enable): quando 0 (bolha /
                            instrução squashada por um flush anterior no
                            pipeline chegando ao WB como NOP), wb_out_we deve
                            permanecer 0 independentemente dos demais sinais
                            — é assim que um "flush" se manifesta neste
                            estágio, já que o WB não tem stall/flush próprios
                            (é o último estágio do pipeline).

Cenário extra (código legado) -> `mux_wb.py` (MuxWB) foi incluído no pacote,
  mas o `WBDatapath` NÃO o instancia — ele reimplementa a lógica de seleção
  inline, como um MUX de 3 vias (2 bits), enquanto o MuxWB é um MUX de
  2 vias (1 bit, sem suporte a PC+4/JAL/JALR). Tudo indica que o MuxWB é
  resquício de uma versão anterior do projeto, substituído pelo MUX inline
  do datapath quando o suporte a JAL/JALR foi adicionado. Um cenário
  separado e mais curto testa o MuxWB isoladamente, só para deixar
  registrado que ele funciona corretamente (caso ainda seja usado em algum
  lugar), mas ele NÃO faz parte do caminho de dados real do WB atual.

--------------------------------------------------------------------------------
OBSERVAÇÃO DE INTEGRAÇÃO (confirma uma suspeita já registrada nos testes do
  Execute e do Memory): aqui em `WBDatapath`, `wb_mem_to_reg` tem 2 bits —
  exatamente como `id_mem_to_reg` no Decode. Isso CONFIRMA que a largura de
  1 bit vista em `ex_mem_to_reg`/`exe_mem_to_reg` (Execute) e em
  `mem_mem_to_reg`/`mem_out_mem_to_reg` (Memory) é, de fato, uma
  inconsistência de integração entre estágios: o valor 2 (PC+4, usado por
  JAL/JALR) seria truncado para 0 ao passar pelos registradores ID/EX e
  EX/MEM antes de chegar aqui. Isso não é um bug do WBDatapath em si (ele
  está correto, com a largura certa), mas vale revisar a largura desse sinal
  em TODO o pipeline antes da integração final.

NOTA TÉCNICA SOBRE O SIMULADOR: mesma observação dos testbenches anteriores.
  O WBDatapath é 100% combinacional (nenhum `sync`), então — assim como no
  Execute — o atraso entre escrever uma entrada no testbench e observá-la
  nas saídas é sempre de exatamente 1 borda de clock, confirmado
  empiricamente antes de escrever as asserções abaixo.
--------------------------------------------------------------------------------
"""

import sys
import os

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))

from migen import *
from migen.sim import run_simulation

from rtl.wb.datapath import WBDatapath
from rtl.wb.mux_wb import MuxWB
from rtl.isa_config import XLEN


def u32(v):
    return v & 0xFFFFFFFF


def h(valor, bits=32):
    return f"0x{valor & ((1 << bits) - 1):0{bits // 4}X}"


# ==============================================================================
# MODELO DE REFERÊNCIA (GOLDEN MODEL)
# ==============================================================================
class ModeloWB:
    """
    Réplica em software da lógica 100% combinacional do WBDatapath,
    respeitando a semântica de staging do simulador (escrita só visível
    a partir da borda seguinte).
    """

    CAMPOS = ["wb_read_data", "wb_alu_out", "wb_pc4", "wb_rd",
              "wb_reg_write", "wb_mem_to_reg"]

    def __init__(self):
        for c in self.CAMPOS:
            setattr(self, c, 0)
        self._p = {c: 0 for c in self.CAMPOS}

    def escreve(self, **kw):
        self._p.update(kw)

    def borda(self):
        for c in self.CAMPOS:
            setattr(self, c, self._p[c])

    def wb_out_data(self):
        if self.wb_mem_to_reg == 2:
            return u32(self.wb_pc4)
        if self.wb_mem_to_reg == 1:
            return u32(self.wb_read_data)
        return u32(self.wb_alu_out)

    def wb_out_rd(self): return self.wb_rd
    def wb_out_we(self): return self.wb_reg_write


# ==============================================================================
# INFRAESTRUTURA DE LOG (padrão exigido)
# ==============================================================================
historico_global = []
falhas = []


def registra_e_imprime(clock_num, descricao, esperado, obtido, rotulo=""):
    historico_global.append(f"Clock {clock_num} - {descricao}")
    print(f"Saída esperada: {esperado}")
    print(f"Saída obtida: {obtido}")
    print("Passo a Passo:")
    for linha in historico_global:
        print(linha)
    if esperado != obtido:
        msg = f"!!! FALHA !!! [Clock {clock_num} / {rotulo}] esperado={esperado} obtido={obtido}"
        print(msg)
        falhas.append(msg)
    print("-" * 78)


def checa(clock_num, descricao, campos_esperados, campos_obtidos, rotulo):
    esperado_str = " | ".join(f"{k}={v}" for k, v in campos_esperados.items())
    obtido_str = " | ".join(f"{k}={v}" for k, v in campos_obtidos.items())
    registra_e_imprime(clock_num, descricao, esperado_str, obtido_str, rotulo)
    for k in campos_esperados:
        assert campos_esperados[k] == campos_obtidos[k], (
            f"[Clock {clock_num}] campo '{k}' incorreto: "
            f"esperado {campos_esperados[k]}, obtido {campos_obtidos[k]}"
        )


def clock_edge(dut, modelo, clock_num, descricao):
    yield  # <-- borda de clock real no DUT
    modelo.borda()

    campos_e = {
        "wb_out_data": h(modelo.wb_out_data()),
        "wb_out_rd": modelo.wb_out_rd(),
        "wb_out_we": modelo.wb_out_we(),
    }
    campos_o = {
        "wb_out_data": h((yield dut.wb_out_data)),
        "wb_out_rd": (yield dut.wb_out_rd),
        "wb_out_we": (yield dut.wb_out_we),
    }
    checa(clock_num, descricao, campos_e, campos_o, rotulo="wb_fields")
    return campos_o


# ==============================================================================
# TESTBENCH PRINCIPAL — WBDatapath
# ==============================================================================
def testbench(dut):
    clk = 0
    modelo = ModeloWB()

    print("=" * 78)
    print("INÍCIO DO TESTE — Estágio WRITE-BACK (WBDatapath)")
    print("=" * 78)

    # entradas em repouso
    yield dut.wb_read_data.eq(0)
    yield dut.wb_alu_out.eq(0)
    yield dut.wb_pc4.eq(0)
    yield dut.wb_rd.eq(0)
    yield dut.wb_reg_write.eq(0)
    yield dut.wb_mem_to_reg.eq(0)

    # ==================================================================
    # CENÁRIO 1 — FLUXO NORMAL: resultado da ULA (mem_to_reg=0), ex.: ADD
    # ==================================================================
    print("\n### CENÁRIO 1: Fluxo normal — resultado da ULA (wb_mem_to_reg=0) ###\n")

    clk += 1
    yield dut.wb_alu_out.eq(0x0000002A)   # 42, resultado de ADD x5,x1,x2
    yield dut.wb_read_data.eq(0xBAADF00D)  # lixo, não deve ser selecionado
    yield dut.wb_pc4.eq(0xBAADF00D)        # lixo, não deve ser selecionado
    yield dut.wb_rd.eq(5)
    yield dut.wb_reg_write.eq(1)
    yield dut.wb_mem_to_reg.eq(0)
    modelo.escreve(wb_alu_out=0x0000002A, wb_read_data=0xBAADF00D,
                    wb_pc4=0xBAADF00D, wb_rd=5, wb_reg_write=1, wb_mem_to_reg=0)
    campos = yield from clock_edge(
        dut, modelo, clk,
        "ADD x5,... (resultado da ULA=0x2A); wb_mem_to_reg=0 -> wb_out_data "
        "deve ser 0x2A, ignorando o lixo nos outros dois canais"
    )
    assert campos["wb_out_data"] == h(0x0000002A)
    assert campos["wb_out_rd"] == 5
    assert campos["wb_out_we"] == 1

    # ==================================================================
    # CENÁRIO 2 — OPERAÇÃO CRÍTICA: MUX de 3 vias (wb_mem_to_reg)
    # ==================================================================
    print("\n### CENÁRIO 2: Operação crítica — MUX de 3 vias do Write-Back ###\n")

    # Os três canais recebem valores DIFERENTES e reconhecíveis o tempo
    # todo; só o seletor muda entre os sub-cenários, para provar que o MUX
    # está de fato roteando o canal certo.
    yield dut.wb_alu_out.eq(0x000000A1)     # canal ULA
    yield dut.wb_read_data.eq(0x000000B2)   # canal Memória (LW)
    yield dut.wb_pc4.eq(0x000000C3)         # canal PC+4 (JAL/JALR)
    yield dut.wb_rd.eq(9)
    yield dut.wb_reg_write.eq(1)
    modelo.escreve(wb_alu_out=0x000000A1, wb_read_data=0x000000B2,
                    wb_pc4=0x000000C3, wb_rd=9, wb_reg_write=1)

    casos_mux = [
        (0, 0x000000A1, "wb_mem_to_reg=0 -> canal ULA (ex.: ADD/SUB/ANDI/...)"),
        (1, 0x000000B2, "wb_mem_to_reg=1 -> canal Memória (ex.: LW)"),
        (2, 0x000000C3, "wb_mem_to_reg=2 -> canal PC+4 (ex.: JAL/JALR)"),
    ]
    for sel, esperado_dado, nome in casos_mux:
        clk += 1
        yield dut.wb_mem_to_reg.eq(sel)
        modelo.escreve(wb_mem_to_reg=sel)
        campos = yield from clock_edge(dut, modelo, clk, f"Testando MUX 3-vias — {nome}")
        assert campos["wb_out_data"] == h(esperado_dado), \
            f"MUX deveria selecionar {h(esperado_dado)} para wb_mem_to_reg={sel}"

    # Valor "impossível" de wb_mem_to_reg (3, fora dos 3 casos válidos) —
    # a lógica Mux aninhada trata isso como "else" -> cai no canal da ULA
    clk += 1
    yield dut.wb_mem_to_reg.eq(3)
    modelo.escreve(wb_mem_to_reg=3)
    yield from clock_edge(
        dut, modelo, clk,
        "wb_mem_to_reg=3 (valor não utilizado pela ISA) -> pela estrutura "
        "Mux aninhada (else final), deve cair no canal da ULA (0xA1)"
    )

    # ==================================================================
    # CENÁRIO 3 — SINAL DE CONTROLE: wb_reg_write (write-enable / "flush")
    # ==================================================================
    print("\n### CENÁRIO 3: Sinal de controle — wb_reg_write (write-enable) ###\n")

    clk += 1
    yield dut.wb_mem_to_reg.eq(1)
    yield dut.wb_reg_write.eq(0)
    yield dut.wb_rd.eq(12)
    modelo.escreve(wb_mem_to_reg=1, wb_reg_write=0, wb_rd=12)
    campos = yield from clock_edge(
        dut, modelo, clk,
        "Bolha/instrução squashada chegando ao WB (wb_reg_write=0), mesmo "
        "com wb_rd=12 e wb_mem_to_reg apontando para um dado válido -> "
        "wb_out_we deve ser 0 (RegFile não deve escrever)"
    )
    assert campos["wb_out_we"] == 0, "wb_out_we deve ser 0 quando wb_reg_write=0"
    # Nota de design: WBDatapath repassa wb_rd CRU (não zera nem valida x0)
    # — a responsabilidade de ignorar escritas em x0 é do RegFile (Decode),
    # não deste estágio. Confirmamos aqui que o passthrough é fiel:
    assert campos["wb_out_rd"] == 12, \
        "WBDatapath deve repassar wb_rd tal como recebido (proteção de x0 é do RegFile, não daqui)"

    clk += 1
    yield dut.wb_reg_write.eq(1)
    modelo.escreve(wb_reg_write=1)
    campos = yield from clock_edge(
        dut, modelo, clk,
        "wb_reg_write volta a 1 -> wb_out_we deve voltar a 1 imediatamente "
        "(instrução válida seguinte)"
    )
    assert campos["wb_out_we"] == 1

    # ==================================================================
    # RESULTADO FINAL — WBDatapath
    # ==================================================================
    print("\n" + "=" * 78)
    if falhas:
        print(f"RESULTADO (WBDatapath): {len(falhas)} FALHA(S) DETECTADA(S):")
        for f in falhas:
            print(f"  - {f}")
        print("=" * 78)
    else:
        print(f"RESULTADO (WBDatapath): TODOS OS {clk} CICLOS VERIFICADOS PASSARAM COM SUCESSO.")
        print("=" * 78)


# ==============================================================================
# TESTBENCH EXTRA — MuxWB (código legado, não usado pelo WBDatapath atual)
# ==============================================================================
historico_muxwb = []
falhas_muxwb = []


def testbench_muxwb(dut):
    clk = 0
    print("\n" + "=" * 78)
    print("TESTE EXTRA — MuxWB (mux_wb.py) — CÓDIGO LEGADO, NÃO USADO PELO WBDatapath")
    print("=" * 78)

    yield dut.mem_to_reg.eq(0)
    yield dut.alu_result.eq(0x00000011)
    yield dut.read_data.eq(0x00000022)

    for sel, esperado, nome in [(0, 0x00000011, "mem_to_reg=0 -> canal ULA (alu_result)"),
                                 (1, 0x00000022, "mem_to_reg=1 -> canal Memória (read_data)")]:
        clk += 1
        yield dut.mem_to_reg.eq(sel)
        yield
        obtido = yield dut.wb_data
        historico_muxwb.append(f"Clock {clk} - Testando MuxWB — {nome}")
        print(f"Saída esperada: {h(esperado)}")
        print(f"Saída obtida: {h(obtido)}")
        print("Passo a Passo:")
        for linha in historico_muxwb:
            print(linha)
        if u32(esperado) != obtido:
            msg = f"!!! FALHA !!! [Clock {clk}] esperado={h(esperado)} obtido={h(obtido)}"
            print(msg)
            falhas_muxwb.append(msg)
        print("-" * 78)
        assert obtido == u32(esperado)

    print("\n" + "=" * 78)
    if falhas_muxwb:
        print(f"RESULTADO (MuxWB): {len(falhas_muxwb)} FALHA(S) DETECTADA(S).")
    else:
        print(f"RESULTADO (MuxWB): TODOS OS {clk} CICLOS VERIFICADOS PASSARAM COM SUCESSO.")
    print("=" * 78)


# ==============================================================================
# PONTO DE ENTRADA
# ==============================================================================
if __name__ == "__main__":
    dut_wb = WBDatapath()
    run_simulation(dut_wb, testbench(dut_wb), vcd_name="teste_wb.vcd")
    print("\nArquivo de ondas gerado: teste_wb.vcd")

    dut_muxwb = MuxWB()
    run_simulation(dut_muxwb, testbench_muxwb(dut_muxwb), vcd_name="teste_muxwb_legado.vcd")
    print("Arquivo de ondas gerado: teste_muxwb_legado.vcd")

    if falhas or falhas_muxwb:
        raise AssertionError(
            f"Testbench do Write-Back falhou: {len(falhas)} erro(s) em WBDatapath, "
            f"{len(falhas_muxwb)} erro(s) em MuxWB."
        )
