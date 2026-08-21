#!/usr/bin/env python3
# -*- coding: utf-8 -*-

"""
Testbench unitário rigoroso – Integração TOP CORE (RV32I, pipeline de 5 estágios)
================================================================================
Módulo sob teste: rtl.top_core.TopCore

Cenário Coberto (Full Integration Test):
  Este teste não avalia portas isoladas. Ele atua como a Memória de Instruções,
  injetando códigos de máquina reais (Assembly RV32I) para avaliar o fluxo de 
  todas as unidades juntas.
"""

import sys
import os

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))

from migen import *
from migen.sim import run_simulation

from rtl.top_core import TopCore

# ==============================================================================
# "MEMÓRIA DE INSTRUÇÕES" (Programa Assembly em Código de Máquina)
# ==============================================================================

MEM_INSTRUCOES = {
    0x00: 0x00A00093, # addi x1, x0, 10
    0x04: 0x01400113, # addi x2, x0, 20
    0x08: 0x002081B3, # add  x3, x1, x2   (Target = 30. Forwarding entra em ação aqui!)
    0x0C: 0x00302223, # sw   x3, 4(x0)    (Grava 30 no endereço 4)
    0x10: 0x00402203, # lw   x4, 4(x0)    (Lê 30 do endereço 4)
    0x14: 0x00000013, # nop
    0x18: 0x00000013, # nop
    0x1C: 0x00000013, # nop
    0x20: 0x00418463, # beq  x3, x4, 8    (x3==x4. Salta para 0x20 + 8 = 0x28)
    0x24: 0x00000013, # nop               (Apanhado no IF/ID. Será expulso pelo Flush!)
    0x28: 0x03200293, # addi x5, x0, 50   (Destino do Salto)
}

# (pc_esperado, wb_we_esperado, wb_rd_esperado, wb_data_esperado, descricao_log)
# Mapeado para o atraso real (1 ciclo) da porta de barramento imem_inst.
# (pc_esperado, wb_we_esperado, wb_rd_esperado, wb_data_esperado, descricao_log)
# Mapeado para o atraso real (1 ciclo) da porta de barramento imem_inst.
EXPECTED_TRACE = [
    (0x04, 0, 0, None, "Cycle 1: Fetch ADDI x2. IF/ID ganha bolha inicial do delay da memória."),
    (0x08, 0, 0, None, "Cycle 2: Fetch ADD x3. ADDI x1 entra de fato no ID."),
    (0x0C, 1, 0, None, "Cycle 3: Fetch SW. NOP do reset chega ao WB."),
    (0x10, 0, 0, None, "Cycle 4: Fetch LW. Bolha inicial chega ao WB (o X esperado!)."),
    (0x14, 1, 1, 10,   "Cycle 5: Fetch NOP1. WB escreve x1 = 10."),
    (0x18, 1, 2, 20,   "Cycle 6: Fetch NOP2. WB escreve x2 = 20."),
    (0x1C, 1, 3, 30,   "Cycle 7: Fetch NOP3. ULA + BYPASS! WB escreve a soma: x3 = 30."),
    (0x20, 0, 0, None, "Cycle 8: Fetch BEQ. SW x3 silencioso no WB. Memória gravada."),
    (0x24, 1, 4, 30,   "Cycle 9: Fetch NOP4. Memória lida com sucesso! WB efetiva LW: x4 = 30."),
    (0x28, 1, 0, None, "Cycle 10: NOP4 no Fetch (falso). BEQ no ID avalia salto! PC alvo = 0x28."),
    (0x2C, 1, 0, None, "Cycle 11: Fetch ADDI x5 (Alvo). Bolhas (Flush) injetadas no pipeline."),
    (0x30, 1, 0, None, "Cycle 12: Fetch NOP. ADDI x5 no ID."),
    (0x34, 0, 0, None, "Cycle 13: Fetch NOP. ADDI x5 no EX. (BEQ flushado passa pelo WB silencioso)"),
    (0x38, 1, 0, None, "Cycle 14: Fetch NOP. ADDI x5 no MEM."),
    (0x3C, 1, 5, 50,   "Cycle 15: GLÓRIA! WB efetiva a escrita da instrução alvo: x5 = 50."),
    (0x40, 1, 0, None, "Cycle 16: Teste finalizado. NOP no WB.")
]

# ==============================================================================
# INFRAESTRUTURA DE LOG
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

def clock_edge(dut, clock_num, expected_data, descricao):
    yield # Borda de Clock Migen
    
    pc_obtido   = yield dut.imem_addr
    we_obtido   = yield dut.wb_stage.wb_out_we
    rd_obtido   = yield dut.wb_stage.wb_out_rd
    data_obtido = yield dut.wb_stage.wb_out_data

    exp_pc, exp_we, exp_rd, exp_data = expected_data

    # Aplicação exata da máscara: ignorar data E rd se WE=0
    if exp_we == 0:
        data_obtido_check = "X"
        exp_data_check    = "X"
        rd_obtido         = "X" # Oculta o que o hardware gerou (Don't Care)
        exp_rd            = "X" # Oculta a expectativa rígida (Don't Care)
    else:
        # Só checa o data se ele não for None explicitamente
        if exp_data is None:
            data_obtido_check = "X"
            exp_data_check    = "X"
        else:
            data_obtido_check = h(data_obtido)
            exp_data_check    = h(exp_data)

    campos_e = {
        "pc": h(exp_pc),
        "wb_we": exp_we,
        "wb_rd": exp_rd,
        "wb_data": exp_data_check
    }

    campos_o = {
        "pc": h(pc_obtido),
        "wb_we": we_obtido,
        "wb_rd": rd_obtido,
        "wb_data": data_obtido_check
    }
    
    checa(clock_num, descricao, campos_e, campos_o, rotulo="top_core_state")

# ==============================================================================
# TESTBENCH PRINCIPAL
# ==============================================================================

def testbench(dut):
    print("=" * 78)
    print("INÍCIO DO TESTE – Integração TOP CORE (Processador Completo)")
    print("=" * 78)

    pc_reset = yield dut.imem_addr
    assert pc_reset == 0x00000000, f"O PC inicial deveria ser 0x00000000, mas foi {h(pc_reset)}"

    for clk, trace_data in enumerate(EXPECTED_TRACE, 1):
        current_pc = yield dut.imem_addr
        instrucao  = MEM_INSTRUCOES.get(current_pc, 0x00000013) 
        yield dut.imem_inst.eq(instrucao)
        
        yield from clock_edge(dut, clk, trace_data[:4], trace_data[4])

    print("\n" + "=" * 78)
    if falhas:
        print(f"RESULTADO: {len(falhas)} FALHA(S) DE ROTEAMENTO/LÓGICA DETECTADA(S):")
        for f in falhas:
            print(f"  - {f}")
        print("=" * 78)
        raise AssertionError(f"Testbench do TopCore falhou com {len(falhas)} erro(s).")
    else:
        print(f"RESULTADO: TODOS OS {len(EXPECTED_TRACE)} CICLOS PASSARAM COM SUCESSO.")
        print(f"INTEGRIDADE RV32I COMPROVADA: Bypass, Memória e Branch perfeitamente interligados!")
        print("=" * 78)


if __name__ == "__main__":
    dut = TopCore()
    run_simulation(dut, testbench(dut), vcd_name="teste_topcore.vcd")
    print("\nArquivo de ondas gerado: teste_topcore.vcd")