#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""
Testbench unitário rigoroso — Estágio de EXECUTE (RV32I, pipeline de 5 estágios)
================================================================================
Módulo sob teste (DUT): rtl.exe.datapath.EXEDatapath
Submódulos exercitados indiretamente: ULA, ALUControl (arquivo pc_exe.py),
                                       MuxALU, ForwardingUnit

Cenários cobertos:
  1) Fluxo normal       -> operação R-type simples sem hazards de dados,
                            confirmando o passthrough dos sinais de controle
                            (exe_rd, exe_pc4, exe_mem_read/write/reg_write/
                            mem_to_reg) e a seleção do MuxALU (rs2 vs imm).
  2) Operação crítica    -> bateria completa da ULA (ADD, SUB, AND, OR, XOR,
                            SLT, SLTU, SLL, SRL, SRA) cobrindo os 3 modos do
                            ALUControl (Load/Store, Branch, R/I-type), que é
                            a operação crítica pertinente ao estágio EX
                            (equivalente ao "cálculo de ULA" mencionado na
                            especificação do teste).
  3) Sinal de controle   -> Forwarding (bypass) MEM->EX e WB->EX, incluindo
                            a prioridade MEM->EX sobre WB->EX, o caso "sem
                            hazard" e o caso especial rd=x0 (nunca gera
                            forwarding).

--------------------------------------------------------------------------------
BUG DE INTEGRAÇÃO ENCONTRADO E CORRIGIDO ANTES DESTE TESTE:
  O `datapath.py` original ligava a ForwardingUnit usando nomes de sinal que
  não existem nela (`self.fwd_unit.ex_rs1`, `.ex_rs2`, `.forward_a`,
  `.forward_b`) — a ForwardingUnit fornecida usa `ex_rs1_addr`/`ex_rs2_addr`
  como entrada e já devolve o DADO final via `fwd_rs1`/`fwd_rs2` (não um
  código seletor 0/1/2). Isso causava `AttributeError` na instanciação do
  módulo (`ForwardingUnit' object has no attribute 'ex_rs1'`), impedindo
  até a criação do DUT.

  Correção aplicada (arquivo `datapath_corrigido.py`, entregue junto): a
  fiação foi ajustada para usar a interface real da ForwardingUnit
  (ex_rs1_addr/ex_rs2_addr/ex_rs1_data/ex_rs2_data/mem_alu_out/wb_data) e
  os dois MUXes 3-para-1 que o datapath.py original tentava construir
  manualmente foram substituídos pela leitura direta de fwd_rs1/fwd_rs2 —
  a ForwardingUnit já resolve a prioridade MEM->EX > WB->EX internamente,
  exatamente a mesma prioridade que a lógica original pretendia (checagem
  de "== 2" antes de "== 1"). Nenhuma lógica da ForwardingUnit em si foi
  alterada. Este teste roda contra a versão corrigida.

OBSERVAÇÃO (fora do escopo deste módulo, mas relevante para a integração
  ID -> EX do pipeline completo): `id_mem_to_reg` no estágio Decode tem 2
  bits (suporta o valor 2, usado por JAL/JALR para selecionar PC+4), mas
  `ex_mem_to_reg` / `exe_mem_to_reg` aqui no EXEDatapath têm apenas 1 bit.
  Se o registrador ID/EX ligar esses sinais diretamente, o bit mais
  significativo (que distingue JAL/JALR de LOAD) seria truncado. Isso não
  afeta o EXEDatapath isoladamente (o teste abaixo usa a largura de 1 bit
  tal como declarada), mas vale revisar na integração do pipeline completo.
--------------------------------------------------------------------------------
NOTA TÉCNICA SOBRE O SIMULADOR: mesma observação dos testbenches anteriores
  (Fetch/Decode) — migen 0.9.2 (PyPI) não expõe Settle(); o simulador usa
  staging (escrita só visível na borda seguinte). Como o EXEDatapath é
  100% combinacional (não há nenhum `sync` em nenhum dos seus submódulos),
  o atraso é sempre de exatamente 1 borda entre escrever uma entrada e
  observar seu efeito nas saídas — sem a complicação de 2 bordas que o
  banco de registradores do Decode exigia. Ainda assim, um MODELO DE
  REFERÊNCIA (`ModeloEXE`) é usado para calcular os valores esperados de
  forma independente e auditável.
--------------------------------------------------------------------------------
"""

import sys
import os

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))

from migen import *
from migen.sim import run_simulation

from rtl.exe.datapath import EXEDatapath
from rtl.isa_config import (
    XLEN, ALU_CTRL_W, ALU_AND, ALU_OR, ALU_ADD, ALU_SUB, ALU_SLT, ALU_SLTU,
    ALU_XOR, ALU_SLL, ALU_SRL, ALU_SRA, ALU_NONE,
)


# ==============================================================================
# MODELO DE REFERÊNCIA (GOLDEN MODEL)
# ==============================================================================
def u32(v):
    return v & 0xFFFFFFFF


def s32(v):
    v &= 0xFFFFFFFF
    return v - (1 << 32) if v & (1 << 31) else v


class ModeloEXE:
    """
    Réplica em software da lógica 100% combinacional do EXEDatapath
    (ULA + ALUControl + MuxALU + ForwardingUnit), respeitando a semântica
    de staging do simulador (escrita só visível a partir da borda seguinte).
    """

    CAMPOS = [
        "ex_rs1_data", "ex_rs2_data", "ex_imm", "ex_rs1", "ex_rs2", "ex_rd",
        "ex_func_code", "ex_alu_src", "ex_alu_op", "ex_mem_read",
        "ex_mem_write", "ex_reg_write", "ex_mem_to_reg", "ex_pc4",
        "mem_alu_out", "wb_data", "mem_rd", "mem_reg_write", "wb_rd",
        "wb_reg_write",
    ]

    def __init__(self):
        for c in self.CAMPOS:
            setattr(self, c, 0)
        self._p = {c: 0 for c in self.CAMPOS}

    def escreve(self, **kw):
        self._p.update(kw)

    def borda(self):
        for c in self.CAMPOS:
            setattr(self, c, self._p[c])

    # --- Forwarding (prioridade MEM->EX > WB->EX > sem forward) ---
    def fwd_rs1(self):
        if self.mem_reg_write and self.mem_rd != 0 and self.mem_rd == self.ex_rs1:
            return u32(self.mem_alu_out)
        if self.wb_reg_write and self.wb_rd != 0 and self.wb_rd == self.ex_rs1:
            return u32(self.wb_data)
        return u32(self.ex_rs1_data)

    def fwd_rs2(self):
        if self.mem_reg_write and self.mem_rd != 0 and self.mem_rd == self.ex_rs2:
            return u32(self.mem_alu_out)
        if self.wb_reg_write and self.wb_rd != 0 and self.wb_rd == self.ex_rs2:
            return u32(self.wb_data)
        return u32(self.ex_rs2_data)

    # --- MuxALU ---
    def mux_b(self):
        return u32(self.ex_imm) if self.ex_alu_src else self.fwd_rs2()

    # --- ALUControl ---
    def alu_ctl(self):
        op = self.ex_alu_op
        f3 = self.ex_func_code & 0x7
        bit30 = (self.ex_func_code >> 3) & 1
        if op == 0b00:
            return ALU_ADD
        if op == 0b01:
            return ALU_SUB
        if op == 0b10:
            if f3 == 0b000:
                return ALU_SUB if bit30 else ALU_ADD
            if f3 == 0b001:
                return ALU_SLL
            if f3 == 0b010:
                return ALU_SLT
            if f3 == 0b011:
                return ALU_SLTU
            if f3 == 0b100:
                return ALU_XOR
            if f3 == 0b101:
                return ALU_SRA if bit30 else ALU_SRL
            if f3 == 0b110:
                return ALU_OR
            if f3 == 0b111:
                return ALU_AND
            return ALU_NONE
        return ALU_ADD  # fallback

    # --- ULA ---
    def alu_out(self):
        a, b = self.fwd_rs1(), self.mux_b()
        a_s, b_s = s32(a), s32(b)
        shamt = b & 0x1F
        ctl = self.alu_ctl()
        if ctl == ALU_AND:  return u32(a & b)
        if ctl == ALU_OR:   return u32(a | b)
        if ctl == ALU_ADD:  return u32(a + b)
        if ctl == ALU_SUB:  return u32(a - b)
        if ctl == ALU_SLT:  return int(a_s < b_s)
        if ctl == ALU_SLTU: return int(a < b)
        if ctl == ALU_XOR:  return u32(a ^ b)
        if ctl == ALU_SLL:  return u32(a << shamt)
        if ctl == ALU_SRL:  return u32(a >> shamt)
        if ctl == ALU_SRA:  return u32(a_s >> shamt)
        return 0

    def zero(self):
        return int(self.alu_out() == 0)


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
    yield  # <-- borda de clock real no DUT (todo o módulo é combinacional)
    modelo.borda()

    campos_e = {
        "alu_ctl": modelo.alu_ctl(),
        "exe_alu_out": h(modelo.alu_out()),
        "exe_rs2_data": h(modelo.fwd_rs2()),
        "exe_rd": modelo.ex_rd,
        "exe_pc4": h(modelo.ex_pc4),
        "exe_mem_read": modelo.ex_mem_read,
        "exe_mem_write": modelo.ex_mem_write,
        "exe_reg_write": modelo.ex_reg_write,
        "exe_mem_to_reg": modelo.ex_mem_to_reg,
    }
    campos_o = {
        "alu_ctl": (yield dut.ula.alu_ctl),
        "exe_alu_out": h((yield dut.exe_alu_out)),
        "exe_rs2_data": h((yield dut.exe_rs2_data)),
        "exe_rd": (yield dut.exe_rd),
        "exe_pc4": h((yield dut.exe_pc4)),
        "exe_mem_read": (yield dut.exe_mem_read),
        "exe_mem_write": (yield dut.exe_mem_write),
        "exe_reg_write": (yield dut.exe_reg_write),
        "exe_mem_to_reg": (yield dut.exe_mem_to_reg),
    }
    checa(clock_num, descricao, campos_e, campos_o, rotulo="exe_fields")
    return campos_o


# ==============================================================================
# TESTBENCH PRINCIPAL
# ==============================================================================
def testbench(dut):
    clk = 0
    modelo = ModeloEXE()

    print("=" * 78)
    print("INÍCIO DO TESTE — Estágio EXECUTE (EXEDatapath)")
    print("=" * 78)

    # entradas em repouso (nenhum hazard, ALU em modo R-type/ADD)
    yield dut.ex_rs1_data.eq(0)
    yield dut.ex_rs2_data.eq(0)
    yield dut.ex_imm.eq(0)
    yield dut.ex_rs1.eq(0)
    yield dut.ex_rs2.eq(0)
    yield dut.ex_rd.eq(0)
    yield dut.ex_func_code.eq(0b0000)
    yield dut.ex_alu_src.eq(0)
    yield dut.ex_alu_op.eq(0b10)
    yield dut.ex_mem_read.eq(0)
    yield dut.ex_mem_write.eq(0)
    yield dut.ex_reg_write.eq(0)
    yield dut.ex_mem_to_reg.eq(0)
    yield dut.ex_pc4.eq(0)
    yield dut.mem_alu_out.eq(0)
    yield dut.wb_data.eq(0)
    yield dut.mem_rd.eq(0)
    yield dut.mem_reg_write.eq(0)
    yield dut.wb_rd.eq(0)
    yield dut.wb_reg_write.eq(0)
    modelo.escreve(ex_alu_op=0b10, ex_func_code=0b0000)

    # ==================================================================
    # CENÁRIO 1 — FLUXO NORMAL: ADD simples (sem hazard) + passthrough
    # ==================================================================
    print("\n### CENÁRIO 1: Fluxo normal — ADD simples e passthrough de controle ###\n")

    clk += 1
    yield dut.ex_rs1_data.eq(10)
    yield dut.ex_rs2_data.eq(3)
    yield dut.ex_rs1.eq(1)
    yield dut.ex_rs2.eq(2)
    yield dut.ex_rd.eq(3)
    yield dut.ex_pc4.eq(0x00000044)
    yield dut.ex_mem_read.eq(0)
    yield dut.ex_mem_write.eq(0)
    yield dut.ex_reg_write.eq(1)
    yield dut.ex_mem_to_reg.eq(0)
    modelo.escreve(ex_rs1_data=10, ex_rs2_data=3, ex_rs1=1, ex_rs2=2, ex_rd=3,
                    ex_pc4=0x00000044, ex_mem_read=0, ex_mem_write=0,
                    ex_reg_write=1, ex_mem_to_reg=0)
    yield from clock_edge(
        dut, modelo, clk,
        "ADD x3,x1,x2 (rs1_data=10, rs2_data=3), sem hazards de forwarding; "
        "verificação de exe_alu_out e passthrough de exe_rd/exe_pc4/controles"
    )

    clk += 1
    yield dut.ex_alu_src.eq(1)
    yield dut.ex_imm.eq(u32(-5))
    yield dut.ex_mem_write.eq(1)
    yield dut.ex_reg_write.eq(0)
    modelo.escreve(ex_alu_src=1, ex_imm=u32(-5), ex_mem_write=1, ex_reg_write=0)
    yield from clock_edge(
        dut, modelo, clk,
        "Trocado alu_src=1 (usa imediato -5 em vez de rs2_data) para simular "
        "cálculo de endereço de STORE; exe_rs2_data deve continuar sendo o "
        "dado de rs2 (store data), não o imediato"
    )

    # ==================================================================
    # CENÁRIO 2 — OPERAÇÃO CRÍTICA: bateria completa da ULA
    # ==================================================================
    print("\n### CENÁRIO 2: Operação crítica — bateria de operações da ULA ###\n")

    yield dut.ex_alu_src.eq(0)
    yield dut.ex_mem_write.eq(0)
    modelo.escreve(ex_alu_src=0, ex_mem_write=0)

    # (nome, alu_op, func_code={bit30,funct3}, rs1_data, rs2_data)
    bateria_alu = [
        ("ADD  (R, funct3=000, bit30=0)", 0b10, 0b0000, 15, 27),
        ("SUB  (R, funct3=000, bit30=1)", 0b10, 0b1000, 40, 15),
        ("AND  (funct3=111)",             0b10, 0b0111, 0xFF00FF00, 0x0FF00FF0),
        ("OR   (funct3=110)",             0b10, 0b0110, 0xF0F0F0F0, 0x0F0F0F0F),
        ("XOR  (funct3=100)",             0b10, 0b0100, 0xAAAAAAAA, 0xFFFFFFFF),
        ("SLT  signed (funct3=010)",      0b10, 0b0010, u32(-5), 3),
        ("SLTU (funct3=011)",             0b10, 0b0011, 3, u32(-5)),
        ("SLL  (funct3=001)",             0b10, 0b0001, 1, 4),
        ("SRL  (funct3=101, bit30=0)",    0b10, 0b0101, 0x80000000, 4),
        ("SRA  (funct3=101, bit30=1)",    0b10, 0b1101, u32(-16), 2),
        ("ADD endereco Load/Store (alu_op=00)", 0b00, 0b0000, 0x1000, 8),
        ("SUB p/ Branch (alu_op=01)",     0b01, 0b0000, 10, 10),
    ]
    for nome, alu_op, func_code, rs1v, rs2v in bateria_alu:
        clk += 1
        yield dut.ex_alu_op.eq(alu_op)
        yield dut.ex_func_code.eq(func_code)
        yield dut.ex_rs1_data.eq(rs1v)
        yield dut.ex_rs2_data.eq(rs2v)
        modelo.escreve(ex_alu_op=alu_op, ex_func_code=func_code,
                        ex_rs1_data=rs1v, ex_rs2_data=rs2v)
        yield from clock_edge(dut, modelo, clk, f"Testando ULA — {nome}: a={h(u32(rs1v))} b={h(u32(rs2v))}")

    # ==================================================================
    # CENÁRIO 3 — SINAL DE CONTROLE: Forwarding (MEM->EX e WB->EX)
    # ==================================================================
    print("\n### CENÁRIO 3: Sinal de controle — Forwarding (bypass) ###\n")

    yield dut.ex_alu_op.eq(0b10)
    yield dut.ex_func_code.eq(0b0000)  # ADD
    modelo.escreve(ex_alu_op=0b10, ex_func_code=0b0000)

    # 3a) Sem hazard: mem_reg_write=0, wb_reg_write=0 -> usa ex_rs1_data/ex_rs2_data crus
    clk += 1
    yield dut.ex_rs1.eq(4); yield dut.ex_rs2.eq(5)
    yield dut.ex_rs1_data.eq(100); yield dut.ex_rs2_data.eq(200)
    yield dut.mem_reg_write.eq(0); yield dut.wb_reg_write.eq(0)
    modelo.escreve(ex_rs1=4, ex_rs2=5, ex_rs1_data=100, ex_rs2_data=200,
                    mem_reg_write=0, wb_reg_write=0)
    yield from clock_edge(dut, modelo, clk,
                           "Sem hazard: nenhum forwarding ativo -> ULA usa ex_rs1_data/ex_rs2_data direto")

    # 3b) MEM->EX: instrução em MEM escreve em x4 (== ex_rs1) -> deve forwardear mem_alu_out
    clk += 1
    yield dut.mem_reg_write.eq(1); yield dut.mem_rd.eq(4); yield dut.mem_alu_out.eq(0x00000999)
    modelo.escreve(mem_reg_write=1, mem_rd=4, mem_alu_out=0x00000999)
    yield from clock_edge(dut, modelo, clk,
                           "Hazard MEM->EX: EX/MEM.rd=x4 == ex_rs1(x4) -> ULA deve usar mem_alu_out=0x999 em vez de ex_rs1_data=100")

    # 3c) WB->EX: instrução em WB escreve em x5 (== ex_rs2), sem conflito com MEM
    clk += 1
    yield dut.wb_reg_write.eq(1); yield dut.wb_rd.eq(5); yield dut.wb_data.eq(0x0000AAAA)
    modelo.escreve(wb_reg_write=1, wb_rd=5, wb_data=0x0000AAAA)
    yield from clock_edge(dut, modelo, clk,
                           "Hazard WB->EX: MEM/WB.rd=x5 == ex_rs2(x5) -> ULA deve usar wb_data=0xAAAA em vez de ex_rs2_data=200 (mem_rd=x4 nao conflita com rs2)")

    # 3d) Conflito duplo: MEM e WB ambos escrevem no MESMO registrador que ex_rs1 -> MEM vence
    clk += 1
    yield dut.wb_rd.eq(4); yield dut.wb_data.eq(0x0000BEEF)
    modelo.escreve(wb_rd=4, wb_data=0x0000BEEF)
    yield from clock_edge(
        dut, modelo, clk,
        "Conflito duplo em ex_rs1(x4): MEM/MEM.rd=x4 (mem_alu_out=0x999) E "
        "MEM/WB.rd=x4 (wb_data=0xBEEF) simultaneamente -> MEM->EX deve vencer (prioridade)"
    )

    # 3e) Caso especial x0: mesmo com reg_write=1 e rd=0 coincidindo com rs2=0, NÃO forwardeia
    clk += 1
    yield dut.ex_rs1.eq(6); yield dut.ex_rs2.eq(0)  # rs2 = x0
    yield dut.mem_rd.eq(0); yield dut.mem_reg_write.eq(1); yield dut.mem_alu_out.eq(0xFFFFFFFF)
    yield dut.wb_rd.eq(0); yield dut.wb_reg_write.eq(1); yield dut.wb_data.eq(0xFFFFFFFF)
    yield dut.ex_rs1_data.eq(77); yield dut.ex_rs2_data.eq(0)
    modelo.escreve(ex_rs1=6, ex_rs2=0, mem_rd=0, mem_reg_write=1, mem_alu_out=0xFFFFFFFF,
                    wb_rd=0, wb_reg_write=1, wb_data=0xFFFFFFFF, ex_rs1_data=77, ex_rs2_data=0)
    yield from clock_edge(
        dut, modelo, clk,
        "Caso especial x0: MEM e WB tentam 'escrever' em rd=x0 e ex_rs2=x0 "
        "coincide -> forwarding deve ser ignorado (x0 nunca é destino válido); "
        "ULA deve usar ex_rs2_data=0 cru, não os valores 0xFFFFFFFF"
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
        raise AssertionError(f"Testbench do Execute falhou com {len(falhas)} erro(s).")
    else:
        print(f"RESULTADO: TODOS OS {clk} CICLOS VERIFICADOS PASSARAM COM SUCESSO.")
        print("=" * 78)


# ==============================================================================
# PONTO DE ENTRADA
# ==============================================================================
if __name__ == "__main__":
    dut = EXEDatapath()
    run_simulation(dut, testbench(dut), vcd_name="teste_exe.vcd")
    print("\nArquivo de ondas gerado: teste_exe.vcd")