#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""
Testbench unitário rigoroso — Estágio de MEMORY (RV32I, pipeline de 5 estágios)
================================================================================
Módulos sob teste: rtl.mem.datapath.MemDatapath  +  rtl.mem.data_memory.DataMemory

Cenários cobertos:
  1) Fluxo normal       -> instrução puramente ULA (ex.: ADD), sem acesso à
                            memória: confirma o passthrough de mem_out_alu_out/
                            mem_out_rd/mem_out_reg_write/mem_out_mem_to_reg e
                            que dmem_we permanece 0 (a RAM não é tocada).
  2) Operação crítica    -> a operação crítica pertinente ao estágio MEM é o
                            acesso à memória de dados: STORE seguido de LOAD
                            no mesmo endereço (persistência), múltiplos
                            endereços distintos (sem aliasing) e o "truque de
                            alinhamento" comentado no próprio data_memory.py
                            — endereços não múltiplos de 4 devem mapear para
                            a mesma palavra (bits [1:0] são ignorados).
  3) Sinal de controle   -> mem_read vs. mem_write: um LOAD (mem_mem_read=1,
                            mem_mem_write=0) nunca pode gerar dmem_we=1 (não
                            pode escrever na RAM), mesmo com lixo em
                            mem_rs2_data; e uma instrução sem nenhum dos dois
                            sinais ativos deixa a RAM intocada.

--------------------------------------------------------------------------------
DECISÃO DE DESIGN — POR QUE UM WRAPPER DE TOPO:
  `MemDatapath` é só a "nuvem de roteamento": ele expõe os pinos dmem_addr/
  dmem_wdata/dmem_we/dmem_rdata para o mundo externo, mas NÃO instancia a
  RAM (diferente de Fetch/Decode/Execute, cujos *Datapath já continham todos
  os submódulos). `DataMemory` é o módulo que implementa a RAM de fato.
  Presume-se que a integração real aconteça no TopCore do pipeline. Para
  testar o estágio MEM de forma completa e fiel (e não apenas a fiação de
  passthrough com um dmem_rdata artificial), este testbench cria um pequeno
  wrapper (`MemStageTop`) que liga os dois módulos exatamente como o TopCore
  presumivelmente faria — sem alterar uma linha de nenhum dos dois arquivos
  originais.

OBSERVAÇÃO (escopo): `data_memory.py` só implementa acesso de PALAVRA
  completa de 32 bits (sem lane de byte/half-word) — ou seja, este hardware,
  tal como está, suporta o equivalente a LW/SW mas não LB/LH/SB/SH. Isso é
  tratado aqui como uma simplificação conhecida do projeto, não como um bug;
  o teste cobre exatamente o que esse hardware implementa.

OBSERVAÇÃO (integração, mesma nota já feita para o Execute): `mem_mem_to_reg`/
  `mem_out_mem_to_reg` têm 1 bit aqui, enquanto `id_mem_to_reg` no Decode tem
  2 bits (para diferenciar LOAD de JAL/JALR). Vale revisar a largura desse
  sinal ao longo de todo o pipeline na integração final.

NOTA TÉCNICA SOBRE O SIMULADOR: mesma observada nos testbenches anteriores —
  migen 0.9.2 não expõe Settle() (staging: escrita só visível na borda
  seguinte). Validado empiricamente que a porta de escrita síncrona da
  DataMemory + a porta de leitura assíncrona repete o mesmo padrão de
  2 bordas de atraso já visto no RegFile do Decode (escrita no testbench ->
  1 borda para "assentar" -> 1 borda para a escrita síncrona realmente
  acontecer -> leitura combinacional já reflete o novo valor). O
  `ModeloMem` abaixo replica essa semântica de forma independente e auditável.
--------------------------------------------------------------------------------
"""

import sys
import os

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))

from migen import *
from migen.sim import run_simulation

from rtl.mem.datapath import MemDatapath
from rtl.mem.data_memory import DataMemory
from rtl.isa_config import XLEN


MEM_DEPTH = 64  # 64 palavras x 4 bytes = 256 bytes de RAM para o teste


class MemStageTop(Module):
    """Wrapper de topo: liga MemDatapath <-> DataMemory (ver nota acima)."""
    def __init__(self, depth=MEM_DEPTH):
        self.submodules.dp = MemDatapath()
        self.submodules.dm = DataMemory(depth=depth)
        self.comb += [
            self.dm.addr.eq(self.dp.dmem_addr),
            self.dm.wdata.eq(self.dp.dmem_wdata),
            self.dm.we.eq(self.dp.dmem_we),
            self.dp.dmem_rdata.eq(self.dm.rdata),
        ]


# ==============================================================================
# MODELO DE REFERÊNCIA (GOLDEN MODEL)
# ==============================================================================
def u32(v):
    return v & 0xFFFFFFFF


class ModeloMem:
    """
    Réplica em software do MemStageTop (MemDatapath + DataMemory),
    respeitando a semântica de staging do simulador (ver nota técnica).
    """

    CAMPOS = ["mem_alu_out", "mem_rs2_data", "mem_rd", "mem_mem_read",
              "mem_mem_write", "mem_reg_write", "mem_mem_to_reg"]

    def __init__(self, depth=MEM_DEPTH):
        self.depth = depth
        self.ram = [0] * depth
        for c in self.CAMPOS:
            setattr(self, c, 0)
        self._p = {c: 0 for c in self.CAMPOS}
        self._read_data_settled = 0

    def escreve(self, **kw):
        self._p.update(kw)

    def indice(self, addr):
        return (u32(addr) >> 2) % self.depth

    def borda(self):
        # 1) Porta de escrita SÍNCRONA da DataMemory usa os valores AINDA
        #    settled (de ANTES desta borda) de mem_mem_write/mem_alu_out/mem_rs2_data.
        if self.mem_mem_write:
            self.ram[self.indice(self.mem_alu_out)] = u32(self.mem_rs2_data)
        # 2) Comita os pendentes -> tornam-se settled a partir de agora.
        for c in self.CAMPOS:
            setattr(self, c, self._p[c])
        # 3) Porta de leitura ASSÍNCRONA (combinacional) usa o endereço JÁ
        #    settled (recém comitado) e o conteúdo do array (já refletindo
        #    a escrita acima, se houve).
        self._read_data_settled = self.ram[self.indice(self.mem_alu_out)]
        return self._read_data_settled

    # --- saídas do estágio ---
    def dmem_addr(self):  return u32(self.mem_alu_out)
    def dmem_wdata(self): return u32(self.mem_rs2_data)
    def dmem_we(self):    return self.mem_mem_write
    def mem_out_read_data(self): return self._read_data_settled
    def mem_out_alu_out(self):   return u32(self.mem_alu_out)
    def mem_out_rd(self):        return self.mem_rd
    def mem_out_reg_write(self): return self.mem_reg_write
    def mem_out_mem_to_reg(self): return self.mem_mem_to_reg


# ==============================================================================
# INFRAESTRUTURA DE LOG (padrão exigido)
# ==============================================================================
historico_global = []
falhas = []


def h(valor, bits=32):
    return f"0x{valor & ((1 << bits) - 1):0{bits // 4}X}"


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
        "dmem_addr": h(modelo.dmem_addr()),
        "dmem_wdata": h(modelo.dmem_wdata()),
        "dmem_we": modelo.dmem_we(),
        "mem_out_read_data": h(modelo.mem_out_read_data()),
        "mem_out_alu_out": h(modelo.mem_out_alu_out()),
        "mem_out_rd": modelo.mem_out_rd(),
        "mem_out_reg_write": modelo.mem_out_reg_write(),
        "mem_out_mem_to_reg": modelo.mem_out_mem_to_reg(),
    }
    campos_o = {
        "dmem_addr": h((yield dut.dp.dmem_addr)),
        "dmem_wdata": h((yield dut.dp.dmem_wdata)),
        "dmem_we": (yield dut.dp.dmem_we),
        "mem_out_read_data": h((yield dut.dp.mem_out_read_data)),
        "mem_out_alu_out": h((yield dut.dp.mem_out_alu_out)),
        "mem_out_rd": (yield dut.dp.mem_out_rd),
        "mem_out_reg_write": (yield dut.dp.mem_out_reg_write),
        "mem_out_mem_to_reg": (yield dut.dp.mem_out_mem_to_reg),
    }
    checa(clock_num, descricao, campos_e, campos_o, rotulo="mem_fields")
    return campos_o


# ==============================================================================
# TESTBENCH PRINCIPAL
# ==============================================================================
def testbench(dut):
    clk = 0
    modelo = ModeloMem()

    print("=" * 78)
    print("INÍCIO DO TESTE — Estágio MEMORY (MemDatapath + DataMemory)")
    print("=" * 78)

    # entradas em repouso
    yield dut.dp.mem_alu_out.eq(0)
    yield dut.dp.mem_rs2_data.eq(0)
    yield dut.dp.mem_rd.eq(0)
    yield dut.dp.mem_mem_read.eq(0)
    yield dut.dp.mem_mem_write.eq(0)
    yield dut.dp.mem_reg_write.eq(0)
    yield dut.dp.mem_mem_to_reg.eq(0)

    # ==================================================================
    # CENÁRIO 1 — FLUXO NORMAL: instrução puramente ULA (sem tocar a RAM)
    # ==================================================================
    print("\n### CENÁRIO 1: Fluxo normal — instrução ULA, RAM não é tocada ###\n")

    clk += 1
    yield dut.dp.mem_alu_out.eq(0x00000041)  # resultado de ADD x3,x1,x2, por ex.
    yield dut.dp.mem_rd.eq(3)
    yield dut.dp.mem_reg_write.eq(1)
    yield dut.dp.mem_mem_to_reg.eq(0)
    yield dut.dp.mem_mem_read.eq(0)
    yield dut.dp.mem_mem_write.eq(0)
    modelo.escreve(mem_alu_out=0x00000041, mem_rd=3, mem_reg_write=1,
                    mem_mem_to_reg=0, mem_mem_read=0, mem_mem_write=0)
    yield from clock_edge(
        dut, modelo, clk,
        "Instrução ADD x3,... (resultado da ULA=0x41); nem LOAD nem STORE "
        "ativos -> dmem_we deve ser 0 e mem_out_alu_out deve repassar 0x41"
    )

    clk += 1
    yield from clock_edge(
        dut, modelo, clk,
        "Mantidas as mesmas entradas; confirmação de estabilidade do passthrough"
    )

    # ==================================================================
    # CENÁRIO 2 — OPERAÇÃO CRÍTICA: STORE + LOAD (acesso à memória de dados)
    # ==================================================================
    print("\n### CENÁRIO 2: Operação crítica — STORE/LOAD na memória de dados ###\n")

    # 2a) STORE: grava 0xDEADBEEF no endereço 0x00000010 (SW)
    clk += 1
    yield dut.dp.mem_alu_out.eq(0x00000010)
    yield dut.dp.mem_rs2_data.eq(0xDEADBEEF)
    yield dut.dp.mem_mem_write.eq(1)
    yield dut.dp.mem_mem_read.eq(0)
    yield dut.dp.mem_reg_write.eq(0)
    modelo.escreve(mem_alu_out=0x00000010, mem_rs2_data=0xDEADBEEF,
                    mem_mem_write=1, mem_mem_read=0, mem_reg_write=0)
    yield from clock_edge(dut, modelo, clk,
                           "SW: mem_alu_out=0x10 (endereço), mem_rs2_data=0xDEADBEEF (dado a gravar), mem_mem_write=1")

    clk += 1
    yield from clock_edge(dut, modelo, clk,
                           "Borda em que a escrita síncrona da RAM efetivamente acontece (staging do simulador)")

    # 2b) LOAD do MESMO endereço: deve ler de volta 0xDEADBEEF
    clk += 1
    yield dut.dp.mem_mem_write.eq(0)
    yield dut.dp.mem_mem_read.eq(1)
    yield dut.dp.mem_reg_write.eq(1)
    yield dut.dp.mem_mem_to_reg.eq(1)
    modelo.escreve(mem_mem_write=0, mem_mem_read=1, mem_reg_write=1, mem_mem_to_reg=1)
    campos = yield from clock_edge(dut, modelo, clk,
                                    "LW do mesmo endereço 0x10 (mem_mem_read=1, mem_mem_write=0) -> deve ler 0xDEADBEEF de volta")
    assert campos["mem_out_read_data"] == h(0xDEADBEEF), "LOAD deveria ler de volta o valor gravado pelo STORE"

    # 2c) Vários endereços distintos — sem aliasing
    clk += 1
    yield dut.dp.mem_alu_out.eq(0x00000020)
    yield dut.dp.mem_rs2_data.eq(0x11111111)
    yield dut.dp.mem_mem_write.eq(1)
    yield dut.dp.mem_mem_read.eq(0)
    modelo.escreve(mem_alu_out=0x00000020, mem_rs2_data=0x11111111, mem_mem_write=1, mem_mem_read=0)
    yield from clock_edge(dut, modelo, clk, "SW em endereço 0x20 (0x11111111)")

    clk += 1
    yield dut.dp.mem_alu_out.eq(0x00000030)
    yield dut.dp.mem_rs2_data.eq(0x22222222)
    modelo.escreve(mem_alu_out=0x00000030, mem_rs2_data=0x22222222)
    yield from clock_edge(dut, modelo, clk, "Escrita de 0x20 efetivada; SW em endereço 0x30 (0x22222222)")

    clk += 1
    yield dut.dp.mem_mem_write.eq(0)
    yield dut.dp.mem_mem_read.eq(1)
    yield dut.dp.mem_alu_out.eq(0x00000020)
    modelo.escreve(mem_mem_write=0, mem_mem_read=1, mem_alu_out=0x00000020)
    yield from clock_edge(dut, modelo, clk, "Escrita de 0x30 efetivada; LW de volta no endereço 0x20 (esperado 0x11111111, sem aliasing com 0x30)")

    clk += 1
    yield dut.dp.mem_alu_out.eq(0x00000030)
    modelo.escreve(mem_alu_out=0x00000030)
    campos = yield from clock_edge(dut, modelo, clk, "LW no endereço 0x30 (esperado 0x22222222)")
    assert campos["mem_out_read_data"] == h(0x22222222)

    # 2d) Alinhamento: endereços não múltiplos de 4 devem mapear para a mesma
    # palavra (bits [1:0] são ignorados) — grava em 0x40 e lê em 0x43
    clk += 1
    yield dut.dp.mem_alu_out.eq(0x00000040)
    yield dut.dp.mem_rs2_data.eq(0x5A5A5A5A)
    yield dut.dp.mem_mem_write.eq(1)
    yield dut.dp.mem_mem_read.eq(0)
    modelo.escreve(mem_alu_out=0x00000040, mem_rs2_data=0x5A5A5A5A, mem_mem_write=1, mem_mem_read=0)
    yield from clock_edge(dut, modelo, clk, "SW alinhado no endereço 0x40 (0x5A5A5A5A)")

    clk += 1
    yield from clock_edge(dut, modelo, clk, "Escrita em 0x40 efetivada")

    clk += 1
    yield dut.dp.mem_mem_write.eq(0)
    yield dut.dp.mem_mem_read.eq(1)
    yield dut.dp.mem_alu_out.eq(0x00000043)  # NÃO alinhado: mesma palavra que 0x40
    modelo.escreve(mem_mem_write=0, mem_mem_read=1, mem_alu_out=0x00000043)
    campos = yield from clock_edge(
        dut, modelo, clk,
        "LW em endereço NÃO alinhado 0x43 -> bits[1:0] ignorados, deve mapear "
        "para a mesma palavra de 0x40 e ler 0x5A5A5A5A"
    )
    assert campos["mem_out_read_data"] == h(0x5A5A5A5A), \
        "Endereço 0x43 deveria mapear para a mesma palavra que 0x40 (alinhamento por word)"

    # ==================================================================
    # CENÁRIO 3 — SINAL DE CONTROLE: mem_read vs. mem_write (dmem_we)
    # ==================================================================
    print("\n### CENÁRIO 3: Sinal de controle — mem_read nunca pode acionar dmem_we ###\n")

    # 3a) LOAD (mem_mem_read=1, mem_mem_write=0) com "lixo" em mem_rs2_data:
    # dmem_we deve ser 0 e a RAM não pode ser alterada
    clk += 1
    yield dut.dp.mem_alu_out.eq(0x00000050)
    yield dut.dp.mem_rs2_data.eq(0xFFFFFFFF)  # lixo — não deveria ir para a RAM
    yield dut.dp.mem_mem_read.eq(1)
    yield dut.dp.mem_mem_write.eq(0)
    modelo.escreve(mem_alu_out=0x00000050, mem_rs2_data=0xFFFFFFFF,
                    mem_mem_read=1, mem_mem_write=0)
    yield from clock_edge(
        dut, modelo, clk,
        "LOAD em endereço ainda não escrito (0x50), com lixo 0xFFFFFFFF em "
        "mem_rs2_data -> dmem_we deve ser 0 (LOAD nunca escreve)"
    )

    clk += 1
    campos = yield from clock_edge(
        dut, modelo, clk,
        "Confirmação: endereço 0x50 continua com o valor de reset (0x00000000), "
        "provando que o LOAD anterior não gravou o lixo na RAM"
    )
    assert campos["mem_out_read_data"] == h(0x00000000), \
        "Um LOAD nunca pode escrever na RAM, mesmo com lixo em mem_rs2_data"

    # 3b) Nem read nem write ativos -> dmem_we=0, RAM permanece intocada
    clk += 1
    yield dut.dp.mem_mem_read.eq(0)
    yield dut.dp.mem_mem_write.eq(0)
    modelo.escreve(mem_mem_read=0, mem_mem_write=0)
    yield from clock_edge(
        dut, modelo, clk,
        "Nem mem_mem_read nem mem_mem_write ativos -> dmem_we deve permanecer 0"
    )

    # ==================================================================
    # RESULTADO FINAL
    # ==================================================================
    print("\n" + "=" * 78)
    if falhas:
        print(f"RESULTADO: {len(falhas)} FALHA(S) DETECTADA(S):")
        for f in falhas:
            print(f"  - {f}")
        print("=" * 78)
        raise AssertionError(f"Testbench do Memory falhou com {len(falhas)} erro(s).")
    else:
        print(f"RESULTADO: TODOS OS {clk} CICLOS VERIFICADOS PASSARAM COM SUCESSO.")
        print("=" * 78)


# ==============================================================================
# PONTO DE ENTRADA
# ==============================================================================
if __name__ == "__main__":
    dut = MemStageTop()
    run_simulation(dut, testbench(dut), vcd_name="teste_mem.vcd")
    print("\nArquivo de ondas gerado: teste_mem.vcd")