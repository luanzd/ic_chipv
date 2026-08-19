#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""
Testbench unitário rigoroso — Estágio de DECODE (RV32I, pipeline de 5 estágios)
================================================================================
Módulo sob teste (DUT): rtl.decode.datapath.DecodeDatapath
Submódulos exercitados indiretamente: Decoder, RegFile, ImmGen, Control,
                                       HazardBranchUnit

Cenários cobertos:
  1) Fluxo normal       -> decodificação de campos (opcode/rs1/rs2/rd),
                            geração dos sinais de controle para uma instrução
                            tipo-R (ADD), leitura do banco de registradores
                            após uma escrita vinda do WB, e a regra do x0
                            (sempre lê 0 / nunca é escrito).
  2) Operação crítica    -> geração de salto (branch) pertinente ao estágio
                            de ID: cálculo do imediato (todos os 5 formatos
                            de encoding), da decisão de desvio (takebranch)
                            para os 6 tipos de branch da RV32I, e do
                            id_branch_target = id_pc + imediato.
  3) Sinal de controle   -> Stall: detecção de hazard load-use pela
                            HazardBranchUnit (ex_mem_read + ex_rd == rs1/rs2),
                            incluindo o caso especial ex_rd == x0 (nunca deve
                            gerar stall).

Nota de escopo (Flush / Forwarding):
  Este DecodeDatapath não implementa forwarding (bypass) de dados entre
  estágios — o RegFile faz leitura combinacional direta do array de
  registradores, então uma escrita do WB só fica visível na leitura do ID
  a partir do ciclo seguinte à efetivação da escrita (testado explicitamente
  no Cenário 1). Forwarding de EX/MEM para ID, quando existir, é
  responsabilidade de uma unidade externa a este módulo. "Flush" (limpeza do
  pipeline) também não é modelado aqui, pois é aplicado no registrador
  IF/ID ou ID/EX, fora deste datapath. O controle testado aqui é exatamente
  o que este hardware implementa: Stall (load-use) e a geração da decisão/
  alvo de desvio.

--------------------------------------------------------------------------------
NOTA TÉCNICA SOBRE O SIMULADOR (migen 0.9.2, instalado via PyPI):
  A API `Settle()` citada nas instruções do teste pertence a versões mais
  recentes do ecossistema Migen/Amaranth; a versão clássica do Migen (0.9.2,
  a mais recente no PyPI, instalada neste ambiente) NÃO a expõe — verificado
  empiricamente (`migen.sim` só oferece Simulator, core, passive e
  run_simulation).

  O simulador clássico funciona por "staging": uma escrita feita pelo
  gerador do testbench só é comitada/propagada pela combinacional na PRÓXIMA
  borda de clock. Isso foi validado experimentalmente neste DUT antes de
  escrever as asserções abaixo, inclusive para o caso mais sutil: o banco de
  registradores (escrita síncrona) leva DUAS bordas de clock entre a escrita
  no testbench (wb_we/wb_rd/wb_data) e o valor aparecer na leitura
  combinacional (rs1_data/rs2_data) — confirmado experimentalmente antes de
  escrever este arquivo. Por isso este testbench usa um MODELO DE REFERÊNCIA
  (`ModeloDecode`) que replica essa semântica de staging de forma
  independente e auditável, em vez de valores "mágicos" copiados de uma
  execução anterior do DUT.
--------------------------------------------------------------------------------
"""

import sys
import os

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))

from migen import *
from migen.sim import run_simulation

from rtl.decode.datapath import DecodeDatapath
from rtl.isa_config import (
    XLEN, OP_LOAD, OP_STORE, OP_OP, OP_IMM, OP_LUI, OP_AUIPC,
    OP_BRANCH, OP_JAL, OP_JALR,
)


# ==============================================================================
# FUNÇÕES DE APOIO — codificação de instruções RV32I (formatos R/I/S/B/U/J)
# ==============================================================================
def sext(val, bits):
    val &= (1 << bits) - 1
    if val & (1 << (bits - 1)):
        val -= (1 << bits)
    return val & 0xFFFFFFFF


def enc_r(opcode, rd, funct3, rs1, rs2, funct7):
    return (funct7 << 25) | (rs2 << 20) | (rs1 << 15) | (funct3 << 12) | (rd << 7) | opcode


def enc_i(opcode, rd, funct3, rs1, imm):
    return ((imm & 0xFFF) << 20) | (rs1 << 15) | (funct3 << 12) | (rd << 7) | opcode


def enc_s(opcode, funct3, rs1, rs2, imm):
    imm &= 0xFFF
    return (((imm >> 5) & 0x7F) << 25) | (rs2 << 20) | (rs1 << 15) | (funct3 << 12) | \
           ((imm & 0x1F) << 7) | opcode


def enc_b(opcode, funct3, rs1, rs2, imm):
    imm &= 0x1FFF
    b12, b11, b10_5, b4_1 = (imm >> 12) & 1, (imm >> 11) & 1, (imm >> 5) & 0x3F, (imm >> 1) & 0xF
    return (b12 << 31) | (b10_5 << 25) | (rs2 << 20) | (rs1 << 15) | (funct3 << 12) | \
           (b4_1 << 8) | (b11 << 7) | opcode


def enc_u(opcode, rd, imm20):
    return ((imm20 & 0xFFFFF) << 12) | (rd << 7) | opcode


def enc_j(opcode, rd, imm):
    imm &= 0x1FFFFF
    b20, b19_12, b11, b10_1 = (imm >> 20) & 1, (imm >> 12) & 0xFF, (imm >> 11) & 1, (imm >> 1) & 0x3FF
    return (b20 << 31) | (b10_1 << 21) | (b11 << 20) | (b19_12 << 12) | (rd << 7) | opcode


# ==============================================================================
# MODELO DE REFERÊNCIA (GOLDEN MODEL)
# ==============================================================================
class ModeloDecode:
    """
    Réplica em software da semântica combinacional/sequencial do
    DecodeDatapath, respeitando a semântica de staging do simulador (ver
    nota técnica no cabeçalho do arquivo).
    """

    def __init__(self):
        self.regs = [0] * 32

        # valores "settled" (visíveis para a lógica combinacional do DUT)
        self.id_inst = 0
        self.id_pc = 0
        self.ex_mem_read = 0
        self.ex_rd = 0
        self.wb_we = 0
        self.wb_rd = 0
        self.wb_data = 0

        self._p = dict(id_inst=0, id_pc=0, ex_mem_read=0, ex_rd=0,
                        wb_we=0, wb_rd=0, wb_data=0)

    def escreve(self, **kw):
        self._p.update(kw)

    def borda(self):
        # 1) Escrita síncrona do banco de registradores usa os valores AINDA
        #    settled (isto é, de ANTES desta borda) de wb_we/wb_rd/wb_data.
        if self.wb_we and self.wb_rd != 0:
            self.regs[self.wb_rd] = self.wb_data & 0xFFFFFFFF
        # 2) Comita os valores pendentes -> tornam-se settled a partir daqui.
        self.id_inst = self._p['id_inst']
        self.id_pc = self._p['id_pc']
        self.ex_mem_read = self._p['ex_mem_read']
        self.ex_rd = self._p['ex_rd']
        self.wb_we = self._p['wb_we']
        self.wb_rd = self._p['wb_rd']
        self.wb_data = self._p['wb_data']

    # --- campos decodificados (puramente combinacionais) ---
    def opcode(self):  return self.id_inst & 0x7F
    def rd(self):       return (self.id_inst >> 7) & 0x1F
    def funct3(self):   return (self.id_inst >> 12) & 0x7
    def rs1(self):      return (self.id_inst >> 15) & 0x1F
    def rs2(self):      return (self.id_inst >> 20) & 0x1F
    def funct7b30(self): return (self.id_inst >> 30) & 0x1

    def func_code(self):
        return (self.funct7b30() << 3) | self.funct3()

    def rs1_data(self):
        r = self.rs1()
        return 0 if r == 0 else self.regs[r]

    def rs2_data(self):
        r = self.rs2()
        return 0 if r == 0 else self.regs[r]

    def imm(self):
        op, inst = self.opcode(), self.id_inst
        if op in (OP_LOAD, OP_IMM, OP_JALR):
            return sext((inst >> 20) & 0xFFF, 12)
        if op == OP_STORE:
            v = (((inst >> 25) & 0x7F) << 5) | ((inst >> 7) & 0x1F)
            return sext(v, 12)
        if op == OP_BRANCH:
            v = (((inst >> 31) & 1) << 12) | (((inst >> 7) & 1) << 11) | \
                (((inst >> 25) & 0x3F) << 5) | (((inst >> 8) & 0xF) << 1)
            return sext(v, 13)
        if op in (OP_LUI, OP_AUIPC):
            return inst & 0xFFFFF000
        if op == OP_JAL:
            v = (((inst >> 31) & 1) << 20) | (((inst >> 12) & 0xFF) << 12) | \
                (((inst >> 20) & 1) << 11) | (((inst >> 21) & 0x3FF) << 1)
            return sext(v, 21)
        return 0

    def branch_target(self):
        return (self.id_pc + self.imm()) & 0xFFFFFFFF

    def alu_src(self):
        return 1 if self.opcode() in (OP_LOAD, OP_STORE, OP_IMM, OP_LUI, OP_AUIPC) else 0

    def mem_read(self):  return 1 if self.opcode() == OP_LOAD else 0
    def mem_write(self): return 1 if self.opcode() == OP_STORE else 0

    def reg_write(self):
        return 1 if self.opcode() in (OP_LOAD, OP_OP, OP_IMM, OP_LUI, OP_AUIPC,
                                       OP_JAL, OP_JALR) else 0

    def mem_to_reg(self):
        op = self.opcode()
        if op == OP_LOAD: return 1
        if op in (OP_JAL, OP_JALR): return 2
        return 0

    def alu_op(self):
        op = self.opcode()
        if op in (OP_LOAD, OP_STORE, OP_LUI, OP_AUIPC, OP_JAL, OP_JALR): return 0
        if op == OP_BRANCH: return 1
        if op in (OP_OP, OP_IMM): return 2
        return 0

    def takebranch(self):
        if self.opcode() != OP_BRANCH:
            return 0
        f3 = self.funct3()
        a, b = self.rs1_data(), self.rs2_data()
        a_s = a if a < 2**31 else a - 2**32
        b_s = b if b < 2**31 else b - 2**32
        if f3 == 0b000: return int(a == b)
        if f3 == 0b001: return int(a != b)
        if f3 == 0b100: return int(a_s < b_s)
        if f3 == 0b101: return int(a_s >= b_s)
        if f3 == 0b110: return int(a < b)
        if f3 == 0b111: return int(a >= b)
        return 0

    def stall(self):
        return int(bool(self.ex_mem_read) and self.ex_rd != 0 and
                   (self.ex_rd == self.rs1() or self.ex_rd == self.rs2()))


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
    """
    campos_esperados / campos_obtidos: dicts {nome: valor} já formatados.
    Monta a string única exigida pelo formato de log e faz o assert.
    """
    esperado_str = " | ".join(f"{k}={v}" for k, v in campos_esperados.items())
    obtido_str = " | ".join(f"{k}={v}" for k, v in campos_obtidos.items())
    registra_e_imprime(clock_num, descricao, esperado_str, obtido_str, rotulo)
    for k in campos_esperados:
        assert campos_esperados[k] == campos_obtidos[k], (
            f"[Clock {clock_num}] campo '{k}' incorreto: "
            f"esperado {campos_esperados[k]}, obtido {campos_obtidos[k]}"
        )


def clock_edge(dut, modelo, clock_num, descricao, ler_extra=None):
    """
    Avança uma borda de clock, avança o modelo em paralelo, lê os campos
    padrão de decodificação/controle e quaisquer campos extras solicitados
    em `ler_extra` (lista de nomes), fazendo o log + assert no formato
    obrigatório.
    """
    yield  # <-- borda de clock real no DUT
    modelo.borda()

    campos_e = {
        "opcode": h(modelo.opcode(), 8),
        "rs1": modelo.rs1(), "rs2": modelo.rs2(), "rd": modelo.rd(),
        "reg_write": modelo.reg_write(), "alu_src": modelo.alu_src(),
        "alu_op": modelo.alu_op(), "mem_read": modelo.mem_read(),
        "mem_write": modelo.mem_write(), "mem_to_reg": modelo.mem_to_reg(),
        "imm": h(modelo.imm()),
        "rs1_data": h(modelo.rs1_data()), "rs2_data": h(modelo.rs2_data()),
        "stall": modelo.stall(), "takebranch": modelo.takebranch(),
        "branch_target": h(modelo.branch_target()),
    }

    op_o = yield dut.decoder.opcode
    rs1_o = yield dut.decoder.rs1
    rs2_o = yield dut.decoder.rs2
    rd_o = yield dut.decoder.rd
    campos_o = {
        "opcode": h(op_o, 8),
        "rs1": rs1_o, "rs2": rs2_o, "rd": rd_o,
        "reg_write": (yield dut.id_reg_write),
        "alu_src": (yield dut.id_alu_src),
        "alu_op": (yield dut.id_alu_op),
        "mem_read": (yield dut.id_mem_read),
        "mem_write": (yield dut.id_mem_write),
        "mem_to_reg": (yield dut.id_mem_to_reg),
        "imm": h((yield dut.id_imm)),
        "rs1_data": h((yield dut.id_rs1_data)),
        "rs2_data": h((yield dut.id_rs2_data)),
        "stall": (yield dut.stall),
        "takebranch": (yield dut.takebranch),
        "branch_target": h((yield dut.id_branch_target)),
    }

    if ler_extra:
        for nome in ler_extra:
            campos_e[nome] = ler_extra[nome][0]
            campos_o[nome] = ler_extra[nome][1]

    checa(clock_num, descricao, campos_e, campos_o, rotulo="decode_fields")
    return campos_o


# ==============================================================================
# TESTBENCH PRINCIPAL
# ==============================================================================
def testbench(dut):
    clk = 0
    modelo = ModeloDecode()

    print("=" * 78)
    print("INÍCIO DO TESTE — Estágio DECODE (DecodeDatapath)")
    print("=" * 78)

    # entradas em repouso
    yield dut.id_inst.eq(0x00000013)  # NOP
    yield dut.id_pc.eq(0)
    yield dut.wb_we.eq(0)
    yield dut.wb_rd.eq(0)
    yield dut.wb_data.eq(0)
    yield dut.ex_mem_read_in.eq(0)
    yield dut.ex_rd.eq(0)
    modelo.escreve(id_inst=0x00000013, id_pc=0, wb_we=0, wb_rd=0, wb_data=0,
                   ex_mem_read=0, ex_rd=0)

    # ==================================================================
    # CENÁRIO 1 — FLUXO NORMAL: decodificação + controle (tipo-R) e
    # comportamento do banco de registradores (escrita do WB + regra x0).
    # ==================================================================
    print("\n### CENÁRIO 1: Fluxo normal — decodificação, controle e RegFile ###\n")

    # 1a) Escreve x1 = 0x0000000A e x2 = 0x00000014 via WB (uma escrita por vez)
    clk += 1
    yield dut.wb_we.eq(1)
    yield dut.wb_rd.eq(1)
    yield dut.wb_data.eq(0x0000000A)
    modelo.escreve(wb_we=1, wb_rd=1, wb_data=0x0000000A)
    yield from clock_edge(dut, modelo, clk, "WB escreve x1 = 0x0000000A (staged)")

    clk += 1
    yield dut.wb_rd.eq(2)
    yield dut.wb_data.eq(0x00000014)
    modelo.escreve(wb_rd=2, wb_data=0x00000014)
    yield from clock_edge(dut, modelo, clk,
                           "Escrita de x1 efetivada no RegFile nesta borda; WB agora prepara x2 = 0x00000014")

    clk += 1
    yield dut.wb_we.eq(0)
    modelo.escreve(wb_we=0)
    yield from clock_edge(dut, modelo, clk,
                           "Escrita de x2 efetivada nesta borda; wb_we desligado para as próximas instruções")

    # 1b) Instrução ADD x3, x1, x2 (R-type): opcode=0110011, funct3=0, funct7=0
    clk += 1
    inst_add = enc_r(OP_OP, rd=3, funct3=0, rs1=1, rs2=2, funct7=0)
    yield dut.id_inst.eq(inst_add)
    yield dut.id_pc.eq(0x00000040)
    modelo.escreve(id_inst=inst_add, id_pc=0x00000040)
    campos = yield from clock_edge(
        dut, modelo, clk,
        f"Instrução ADD x3,x1,x2 injetada ({h(inst_add)}); banco de "
        f"registradores já contém x1=0x0000000A, x2=0x00000014"
    )
    # Confirmação explícita de que rs1_data/rs2_data refletem as escritas do WB
    assert campos["rs1_data"] == h(0x0000000A), "rs1_data deveria refletir x1 escrito pelo WB"
    assert campos["rs2_data"] == h(0x00000014), "rs2_data deveria refletir x2 escrito pelo WB"

    # 1c) Regra do x0: tentativa de escrever x0 via WB não pode alterar seu valor
    clk += 1
    yield dut.wb_we.eq(1)
    yield dut.wb_rd.eq(0)
    yield dut.wb_data.eq(0xDEADBEEF)
    yield dut.id_inst.eq(enc_r(OP_OP, rd=5, funct3=0, rs1=0, rs2=1, funct7=0))  # add x5,x0,x1
    modelo.escreve(wb_we=1, wb_rd=0, wb_data=0xDEADBEEF,
                   id_inst=enc_r(OP_OP, rd=5, funct3=0, rs1=0, rs2=1, funct7=0))
    yield from clock_edge(
        dut, modelo, clk,
        "Tentativa de WB escrever em x0 (0xDEADBEEF) — deve ser ignorada; "
        "instrução ADD x5,x0,x1 injetada para checar leitura de x0"
    )

    clk += 1
    yield dut.wb_we.eq(0)
    modelo.escreve(wb_we=0)
    campos_x0 = yield from clock_edge(
        dut, modelo, clk, "Confirmação: x0 permanece 0x00000000 mesmo após tentativa de escrita"
    )
    assert campos_x0["rs1_data"] == h(0), "x0 nunca pode ser diferente de zero"

    # ==================================================================
    # CENÁRIO 2 — OPERAÇÃO CRÍTICA DO ID: geração de imediatos (5 formatos)
    # e geração/decisão de salto (branch_target + takebranch, 6 condições)
    # ==================================================================
    print("\n### CENÁRIO 2: Geração de imediatos e de salto (branch) ###\n")

    # 2a) Bateria de imediatos: I, S, B, U, J
    testes_imm = [
        ("I (ADDI x1,x2,-5)", enc_i(OP_IMM, 1, 0, 2, sext(-5, 12) & 0xFFF)),
        ("S (SW x2,-8(x1))",  enc_s(OP_STORE, 2, 1, 2, sext(-8, 12) & 0xFFF)),
        ("B (BEQ x1,x2,+8)",  enc_b(OP_BRANCH, 0, 1, 2, 8)),
        ("U (LUI x5,0x12345)", enc_u(OP_LUI, 5, 0x12345)),
        ("J (JAL x1,-4)",     enc_j(OP_JAL, 1, sext(-4, 21) & 0x1FFFFF)),
    ]
    for nome, inst in testes_imm:
        clk += 1
        yield dut.id_inst.eq(inst)
        modelo.escreve(id_inst=inst)
        yield from clock_edge(dut, modelo, clk, f"Testando gerador de imediato — {nome}: {h(inst)}")

    # 2b) Decisão de branch (takebranch) + branch_target, para os 6 tipos
    # Preconfigura x1 = 10, x2 = 10 (iguais) e x1(signed)=-1 mais adiante
    clk += 1
    yield dut.wb_we.eq(1); yield dut.wb_rd.eq(1); yield dut.wb_data.eq(10)
    yield dut.id_inst.eq(0x00000013)
    modelo.escreve(wb_we=1, wb_rd=1, wb_data=10, id_inst=0x00000013)
    yield from clock_edge(dut, modelo, clk, "Preparando WB: x1 <= 10")

    clk += 1
    yield dut.wb_rd.eq(2); yield dut.wb_data.eq(10)
    modelo.escreve(wb_rd=2, wb_data=10)
    yield from clock_edge(dut, modelo, clk, "x1=10 efetivado; preparando WB: x2 <= 10")

    clk += 1
    yield dut.wb_we.eq(0)
    modelo.escreve(wb_we=0)
    yield from clock_edge(dut, modelo, clk, "x2=10 efetivado; x1==x2==10 prontos para os testes de branch")

    casos_branch = [
        ("BEQ x1,x2 (10==10 -> toma)", enc_b(OP_BRANCH, 0b000, 1, 2, 0x20)),
        ("BNE x1,x2 (10!=10 -> nao toma)", enc_b(OP_BRANCH, 0b001, 1, 2, 0x20)),
        ("BLT x1,x2 signed (10<10 -> nao toma)", enc_b(OP_BRANCH, 0b100, 1, 2, 0x20)),
        ("BGE x1,x2 signed (10>=10 -> toma)", enc_b(OP_BRANCH, 0b101, 1, 2, 0x20)),
        ("BLTU x1,x2 (10<10 -> nao toma)", enc_b(OP_BRANCH, 0b110, 1, 2, 0x20)),
        ("BGEU x1,x2 (10>=10 -> toma)", enc_b(OP_BRANCH, 0b111, 1, 2, 0x20)),
    ]
    for nome, inst in casos_branch:
        clk += 1
        yield dut.id_inst.eq(inst)
        yield dut.id_pc.eq(0x00000200)
        modelo.escreve(id_inst=inst, id_pc=0x00000200)
        yield from clock_edge(dut, modelo, clk, f"Testando decisão de desvio — {nome}")

    # ==================================================================
    # CENÁRIO 3 — SINAL DE CONTROLE: STALL (hazard load-use)
    # ==================================================================
    print("\n### CENÁRIO 3: Sinal de controle — Stall (hazard load-use) ###\n")

    # 3a) Instrução em EX é um LOAD com rd=x5; instrução em ID usa x5 como rs1 -> stall=1
    clk += 1
    inst_dependente = enc_r(OP_OP, rd=6, funct3=0, rs1=5, rs2=1, funct7=0)  # add x6,x5,x1
    yield dut.id_inst.eq(inst_dependente)
    yield dut.ex_mem_read_in.eq(1)
    yield dut.ex_rd.eq(5)
    modelo.escreve(id_inst=inst_dependente, ex_mem_read=1, ex_rd=5)
    yield from clock_edge(
        dut, modelo, clk,
        "EX contém um LOAD com rd=x5 (ex_mem_read=1); ID decodifica ADD x6,x5,x1 "
        "(depende de x5) -> stall deve ser 1"
    )

    # 3b) Instrução independente -> stall deve cair para 0
    clk += 1
    inst_independente = enc_r(OP_OP, rd=7, funct3=0, rs1=10, rs2=11, funct7=0)  # add x7,x10,x11
    yield dut.id_inst.eq(inst_independente)
    yield dut.ex_mem_read_in.eq(0)
    yield dut.ex_rd.eq(0)
    modelo.escreve(id_inst=inst_independente, ex_mem_read=0, ex_rd=0)
    yield from clock_edge(
        dut, modelo, clk,
        "Removida a dependência (ex_mem_read=0); ADD x7,x10,x11 injetada -> stall deve ser 0"
    )

    # 3c) Caso especial: ex_rd = x0 nunca deve causar stall, mesmo com ex_mem_read=1
    clk += 1
    inst_usa_x0 = enc_r(OP_OP, rd=8, funct3=0, rs1=0, rs2=1, funct7=0)  # add x8,x0,x1
    yield dut.id_inst.eq(inst_usa_x0)
    yield dut.ex_mem_read_in.eq(1)
    yield dut.ex_rd.eq(0)
    modelo.escreve(id_inst=inst_usa_x0, ex_mem_read=1, ex_rd=0)
    yield from clock_edge(
        dut, modelo, clk,
        "Caso especial: LOAD em EX com ex_rd=x0 (ex_mem_read=1) — como x0 nunca é "
        "um destino válido, stall deve permanecer 0 mesmo usando x0 como rs1"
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
        raise AssertionError(f"Testbench do Decode falhou com {len(falhas)} erro(s).")
    else:
        print(f"RESULTADO: TODOS OS {clk} CICLOS VERIFICADOS PASSARAM COM SUCESSO.")
        print("=" * 78)


# ==============================================================================
# PONTO DE ENTRADA
# ==============================================================================
if __name__ == "__main__":
    dut = DecodeDatapath()
    run_simulation(dut, testbench(dut), vcd_name="teste_decode.vcd")
    print("\nArquivo de ondas gerado: teste_decode.vcd")