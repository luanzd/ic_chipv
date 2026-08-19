#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""
Testbench unitário rigoroso — Estágio de FETCH (RV32I, pipeline de 5 estágios)
================================================================================
Módulo sob teste (DUT): rtl.fetch.datapath.FetchDatapath
Submódulos exercitados indiretamente: PCReg, AddPC4, MuxPC

Cenários cobertos:
  1) Fluxo normal      -> fetch sequencial (PC += 4) e passthrough da instrução.
  2) Operação crítica   -> geração/redirecionamento do PC por salto/desvio
                           (pc_src=1, branch_target), que é a operação crítica
                           pertinente ao estágio de Fetch (equivalente ao que
                           "cálculo de ULA" é para o EX e "geração de salto" é
                           para o ID: aqui é o MUX de PC que decide o próximo
                           endereço de busca).
  3) Sinal de controle   -> Stall: congelamento do registrador de PC.

Nota de escopo (Flush / Forwarding):
  Este FetchDatapath NÃO possui porta de "flush" — a inserção de bolha (NOP)
  após um desvio tomado é responsabilidade do registrador de pipeline IF/ID
  (fora deste módulo). Da mesma forma, Forwarding não se aplica ao Fetch
  (não há leitura de banco de registradores nem ULA neste estágio). Por isso
  os controles testados aqui são exatamente os que o hardware fornecido
  implementa: Stall e pc_src/branch_target (redirecionamento do PC).

--------------------------------------------------------------------------------
NOTA TÉCNICA SOBRE O SIMULADOR (migen 0.9.2, instalado via PyPI):
  A API `Settle()` mencionada nas instruções do teste pertence a versões mais
  recentes do ecossistema Migen/Amaranth. A versão clássica do Migen (0.9.2,
  a mais recente disponível no PyPI e a que foi instalada neste ambiente) NÃO
  expõe `Settle()` — foi verificado empiricamente que `migen.sim` só oferece
  Simulator, core, passive e run_simulation.

  O simulador clássico do Migen funciona por "staging": uma escrita feita no
  gerador do testbench (`yield sinal.eq(valor)`) fica pendente e só é
  comitada/propagada pela lógica combinacional na borda de clock seguinte
  (dentro de `_commit_and_comb_propagate`). Isso foi validado
  experimentalmente neste DUT antes de escrever as asserções abaixo. Por
  isso, este testbench usa um MODELO DE REFERÊNCIA (`ModeloFetch`) que
  replica exatamente essa semântica de staging, garantindo que os valores
  "esperados" impressos sejam calculados de forma independente e auditável,
  e não apenas copiados manualmente do comportamento observado do DUT.
--------------------------------------------------------------------------------
"""

import sys
import os

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))

from migen import *
from migen.sim import run_simulation

from rtl.fetch.datapath import FetchDatapath


# ==============================================================================
# MODELO DE REFERÊNCIA (GOLDEN MODEL)
# ==============================================================================
class ModeloFetch:
    """
    Réplica em software, ciclo-a-ciclo, do comportamento correto do
    FetchDatapath, respeitando a mesma semântica de staging do simulador:
    uma escrita feita ANTES de uma borda só fica visível para a lógica
    combinacional (e, por consequência, para o registrador de PC) DEPOIS
    que essa borda for processada.
    """

    def __init__(self):
        self.pc = 0x00000000          # pc_reg.pc_out após reset
        self.pc_src = 0
        self.branch_target = 0
        self.stall = 0
        self.inst_visivel = 0

        # valores "pendentes" (equivalentes ao dicionário `modifications`
        # do avaliador do Migen, ainda não comitados)
        self._p_pc_src = 0
        self._p_branch_target = 0
        self._p_stall = 0
        self._p_inst = 0

    def escreve(self, pc_src=None, branch_target=None, stall=None, inst=None):
        if pc_src is not None:
            self._p_pc_src = pc_src
        if branch_target is not None:
            self._p_branch_target = branch_target
        if stall is not None:
            self._p_stall = stall
        if inst is not None:
            self._p_inst = inst

    def borda(self):
        """Deve ser chamada exatamente uma vez por 'yield' (borda) enviado ao DUT."""
        pc_next = self.branch_target if self.pc_src else (self.pc + 4) & 0xFFFFFFFF
        if not self.stall:
            self.pc = pc_next & 0xFFFFFFFF
        # comita os valores pendentes -> tornam-se visíveis para a comb a partir daqui
        self.pc_src = self._p_pc_src
        self.branch_target = self._p_branch_target
        self.stall = self._p_stall
        self.inst_visivel = self._p_inst
        return self.pc

    @property
    def pc4_esperado(self):
        return (self.pc + 4) & 0xFFFFFFFF


# ==============================================================================
# INFRAESTRUTURA DE LOG (padrão exigido)
# ==============================================================================
historico_global = []
falhas = []


def h(valor):
    """Formata um inteiro como hexadecimal de 32 bits, ex: 0x0000000C."""
    return f"0x{valor & 0xFFFFFFFF:08X}"


def registra_e_imprime(clock_num, descricao, esperado, obtido, rotulo="if_pc"):
    """
    Imprime EXATAMENTE no formato exigido pela especificação, a cada borda
    de clock, e acumula o passo-a-passo (Passo a Passo) de forma cumulativa.
    """
    historico_global.append(f"Clock {clock_num} - {descricao}")

    print(f"Saída esperada: {esperado}")
    print(f"Saída obtida: {obtido}")
    print("Passo a Passo:")
    for linha in historico_global:
        print(linha)

    if esperado != obtido:
        msg = (f"!!! FALHA !!! [Clock {clock_num} / sinal={rotulo}] "
               f"esperado={esperado} obtido={obtido}")
        print(msg)
        falhas.append(msg)
    print("-" * 78)


def clock_edge(dut, modelo, clock_num, descricao):
    """
    Avança o DUT em uma borda de clock (yield puro), avança o modelo de
    referência em paralelo, lê if_pc / if_pc4 / if_inst do DUT e faz a
    checagem + log no formato obrigatório. Retorna (pc, pc4, inst) obtidos.
    """
    yield  # <-- borda de clock real no DUT
    pc_esperado = modelo.borda()
    pc4_esperado = modelo.pc4_esperado
    inst_esperado = modelo.inst_visivel

    pc_obtido = yield dut.if_pc
    pc4_obtido = yield dut.if_pc4
    inst_obtido = yield dut.if_inst

    esperado_str = f"if_pc={h(pc_esperado)} | if_pc4={h(pc4_esperado)} | if_inst={h(inst_esperado)}"
    obtido_str = f"if_pc={h(pc_obtido)} | if_pc4={h(pc4_obtido)} | if_inst={h(inst_obtido)}"

    registra_e_imprime(clock_num, descricao, esperado_str, obtido_str, rotulo="if_pc/if_pc4/if_inst")

    assert pc_obtido == pc_esperado, (
        f"[Clock {clock_num}] if_pc incorreto: esperado {h(pc_esperado)}, obtido {h(pc_obtido)}"
    )
    assert pc4_obtido == pc4_esperado, (
        f"[Clock {clock_num}] if_pc4 incorreto: esperado {h(pc4_esperado)}, obtido {h(pc4_obtido)}"
    )
    assert inst_obtido == inst_esperado, (
        f"[Clock {clock_num}] if_inst incorreto: esperado {h(inst_esperado)}, obtido {h(inst_obtido)}"
    )

    return pc_obtido, pc4_obtido, inst_obtido


# ==============================================================================
# "MEMÓRIA DE INSTRUÇÕES" SIMULADA (usada no cenário de fluxo normal)
# ==============================================================================
MEM_INSTRUCOES = {
    0x00000000: 0x00000013,  # NOP            (addi x0, x0, 0)
    0x00000004: 0x002081B3,  # add  x3, x1, x2
    0x00000008: 0x0040A233,  # slt  x4, x1, x4
    0x0000000C: 0x00C50533,  # add  x10, x10, x12
    0x00000010: 0x00000013,  # NOP
    0x00000014: 0x00000013,  # NOP
}


# ==============================================================================
# TESTBENCH PRINCIPAL
# ==============================================================================
def testbench(dut):
    clk = 0
    modelo = ModeloFetch()

    print("=" * 78)
    print("INÍCIO DO TESTE — Estágio FETCH (FetchDatapath)")
    print("=" * 78)

    # ------------------------------------------------------------------
    # Checagem de RESET (estado antes de qualquer borda de clock)
    # ------------------------------------------------------------------
    pc_reset = yield dut.if_pc
    historico_global.append("Clock 0 - Estado pós-reset (antes de qualquer borda): "
                             "verificação de PC inicial")
    print(f"Saída esperada: if_pc={h(0x00000000)}")
    print(f"Saída obtida: if_pc={h(pc_reset)}")
    print("Passo a Passo:")
    for linha in historico_global:
        print(linha)
    if pc_reset != 0x00000000:
        msg = f"!!! FALHA !!! [Reset] PC deveria iniciar em 0x00000000, obtido {h(pc_reset)}"
        print(msg)
        falhas.append(msg)
    else:
        assert pc_reset == 0x00000000, "PC de reset incorreto"
    print("-" * 78)

    # Entradas padrão (repouso)
    yield dut.stall.eq(0)
    yield dut.pc_src.eq(0)
    yield dut.branch_target.eq(0)
    yield dut.inst_mem_in.eq(0x00000013)

    # ==================================================================
    # CENÁRIO 1 — FLUXO NORMAL: fetch sequencial (PC += 4) + passthrough
    # da instrução vinda da memória (simulada por um dicionário Python).
    # ==================================================================
    print("\n### CENÁRIO 1: Fluxo normal — fetch sequencial (PC+4) ###\n")

    for i in range(6):
        clk += 1
        pc_atual_modelo = modelo.pc
        proximo_pc = (pc_atual_modelo + 4) & 0xFFFFFFFF
        instrucao = MEM_INSTRUCOES.get(proximo_pc, 0x00000013)

        # A "memória de instruções" (testbench) disponibiliza a instrução
        # referente ao PRÓXIMO endereço de busca, pois — dado o staging do
        # simulador — essa escrita só ficará visível em if_inst na mesma
        # borda em que if_pc também avançar para proximo_pc.
        yield dut.inst_mem_in.eq(instrucao)
        modelo.escreve(inst=instrucao)

        descricao = (f"Mantido stall=0, pc_src=0; memória de instrução "
                     f"disponibiliza {h(instrucao)} para o endereço {h(proximo_pc)} "
                     f"(fetch sequencial)")

        yield from clock_edge(dut, modelo, clk, descricao)

    # ==================================================================
    # CENÁRIO 2 — OPERAÇÃO CRÍTICA DO FETCH: redirecionamento do PC por
    # salto/desvio (pc_src=1 + branch_target), simulando o retorno do
    # estágio EX indicando que um desvio foi tomado.
    # ==================================================================
    print("\n### CENÁRIO 2: Redirecionamento do PC (salto/desvio tomado) ###\n")

    branch_target_alvo = 0x00000100

    clk += 1
    yield dut.pc_src.eq(1)
    yield dut.branch_target.eq(branch_target_alvo)
    yield dut.inst_mem_in.eq(0x00000013)
    modelo.escreve(pc_src=1, branch_target=branch_target_alvo, inst=0x00000013)
    yield from clock_edge(
        dut, modelo, clk,
        f"Injetado pc_src=1 e branch_target={h(branch_target_alvo)} "
        f"(sinal de desvio tomado vindo do estágio EX)"
    )

    clk += 1
    yield from clock_edge(
        dut, modelo, clk,
        "Mantido pc_src=1; aguardando o MUX/registrador propagar o novo alvo"
    )

    clk += 1
    yield from clock_edge(
        dut, modelo, clk,
        f"Verificação: if_pc deve refletir o alvo do desvio {h(branch_target_alvo)}"
    )

    # Após o desvio, retorna ao fetch sequencial a partir do novo alvo
    clk += 1
    yield dut.pc_src.eq(0)
    modelo.escreve(pc_src=0)
    yield from clock_edge(
        dut, modelo, clk,
        "Retornado pc_src=0; retomando fetch sequencial a partir do novo alvo"
    )

    clk += 1
    yield from clock_edge(
        dut, modelo, clk,
        f"Confirmação: PC deve continuar em sequência a partir de {h(branch_target_alvo)} (+4)"
    )

    # ==================================================================
    # CENÁRIO 3 — SINAL DE CONTROLE: STALL (congelamento do PC)
    # ==================================================================
    print("\n### CENÁRIO 3: Sinal de controle — Stall (congelamento do PC) ###\n")

    clk += 1
    yield dut.stall.eq(1)
    modelo.escreve(stall=1)
    yield from clock_edge(
        dut, modelo, clk,
        "Injetado stall=1 (bolha/dependência detectada em estágio posterior)"
    )

    pc_no_congelamento = None
    for i in range(4):
        clk += 1
        yield from clock_edge(
            dut, modelo, clk,
            f"Mantido stall=1 (ciclo {i + 1}/4 de congelamento) — if_pc não pode mudar"
        )
        pc_lido = yield dut.if_pc
        if pc_no_congelamento is None:
            pc_no_congelamento = pc_lido
        else:
            if pc_lido != pc_no_congelamento:
                msg = (f"!!! FALHA !!! [Clock {clk}] PC mudou durante o stall! "
                       f"esperado (congelado) {h(pc_no_congelamento)}, obtido {h(pc_lido)}")
                print(msg)
                falhas.append(msg)
            assert pc_lido == pc_no_congelamento, "PC não permaneceu congelado durante o stall"

    # Libera o stall e confirma retomada do fetch sequencial
    clk += 1
    yield dut.stall.eq(0)
    modelo.escreve(stall=0)
    yield from clock_edge(
        dut, modelo, clk,
        "Removido stall (stall=0) — pipeline deve retomar o avanço do PC"
    )

    clk += 1
    yield from clock_edge(
        dut, modelo, clk,
        "Confirmação: PC volta a incrementar +4 normalmente após o fim do stall"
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
        raise AssertionError(f"Testbench do Fetch falhou com {len(falhas)} erro(s).")
    else:
        print(f"RESULTADO: TODOS OS {clk} CICLOS VERIFICADOS PASSARAM COM SUCESSO.")
        print("=" * 78)


# ==============================================================================
# PONTO DE ENTRADA
# ==============================================================================
if __name__ == "__main__":
    dut = FetchDatapath()
    run_simulation(dut, testbench(dut), vcd_name="teste_fetch.vcd")
    print("\nArquivo de ondas gerado: teste_fetch.vcd")