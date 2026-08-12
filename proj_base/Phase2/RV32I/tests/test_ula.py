import sys
import os

sys.path.append(os.path.abspath(os.path.join(os.path.dirname(__file__), "..")))

from migen import *
from rtl.isa_config import *
from rtl.exe.ula import ULA

def ula_testbench(dut):
    print("=== INICIANDO SIMULAÇÃO AVANÇADA DA ULA ===\n")

    # Função auxiliar: Simula o limite de 32 bits do hardware no Python
    mask32 = lambda x: x & 0xFFFFFFFF

    # ---------------------------------------------------------
    # 1. CASOS COM ZERO
    # ---------------------------------------------------------
    yield dut.a.eq(0)
    yield dut.b.eq(0)
    yield dut.alu_ctl.eq(ALU_ADD)
    yield
    resultado = yield dut.alu_out
    zero_flag = yield dut.zero
    print(f"[ZERO-ADD] 0 + 0 = {resultado} | Flag Zero: {zero_flag}")
    assert resultado == 0, "Erro: 0 + 0 não deu 0!"
    assert zero_flag == 1, "Erro: Flag Zero não subiu!"

    yield dut.alu_ctl.eq(ALU_NOR)
    yield
    resultado = yield dut.alu_out
    print(f"[ZERO-NOR] ~(0 | 0) = {hex(resultado)}")
    assert resultado == mask32(~0), "Erro: NOR de 0s falhou!"

    # ---------------------------------------------------------
    # 2. NÚMEROS NEGATIVOS (Complemento de 2)
    # ---------------------------------------------------------
    # Teste: -10 + 5 = -5
    yield dut.a.eq(-10) # O Migen converte automaticamente para complemento de 2
    yield dut.b.eq(5)
    yield dut.alu_ctl.eq(ALU_ADD)
    yield
    resultado = yield dut.alu_out
    print(f"[NEG-ADD] -10 + 5 = {resultado} (Hex: {hex(resultado)})")
    assert resultado == mask32(-5), "Erro na soma com negativos!"

    # Teste: 5 - 10 = -5
    yield dut.a.eq(5)
    yield dut.b.eq(10)
    yield dut.alu_ctl.eq(ALU_SUB)
    yield
    resultado = yield dut.alu_out
    print(f"[NEG-SUB] 5 - 10 = {resultado} (Hex: {hex(resultado)})")
    assert resultado == mask32(-5), "Erro gerando negativo na subtração!"

    # ---------------------------------------------------------
    # 3. EDGE CASES E LIMITES DE BITS (OVERFLOW / UNDERFLOW)
    # ---------------------------------------------------------
    # Máximo número de 32 bits (0xFFFFFFFF) + 1 deve dar 0 (Wrap-around)
    yield dut.a.eq(0xFFFFFFFF)
    yield dut.b.eq(1)
    yield dut.alu_ctl.eq(ALU_ADD)
    yield
    resultado = yield dut.alu_out
    zero_flag = yield dut.zero
    print(f"[OVERFLOW] 0xFFFFFFFF + 1 = {resultado} | Flag Zero: {zero_flag}")
    assert resultado == 0, "Erro: Overflow de 32 bits não fez wrap-around para 0!"
    assert zero_flag == 1, "Erro: Flag Zero falhou no overflow!"

    # ---------------------------------------------------------
    # 4. TESTE DE SLT (Set Less Than) COM NEGATIVOS
    # ---------------------------------------------------------
    # ALERTA DE DESIGN: Se o sinal Migen não for explicitamente declarado
    # como 'signed', o hardware fará uma comparação lógica (unsigned).
    yield dut.a.eq(-5)  # Representado como 0xFFFFFFFB
    yield dut.b.eq(10)  # Representado como 0x0000000A
    yield dut.alu_ctl.eq(ALU_SLT)
    yield
    resultado = yield dut.alu_out
    print(f"[SLT-NEG] -5 < 10 = {resultado}")
    assert resultado == 1, "Erro:Falso"

    # Num comparador assinado real (SLT), -5 é menor que 10.
    # Num comparador não assinado (SLTU), 0xFFFFFFFB é MAIOR que 10.
    if resultado == 0:
        print("  -> AVISO: A tua ULA está a usar comparação Unsigned (SLTU).")
        print("  -> O hardware viu: 4294967291 < 10 (Falso).")

    print("\n=== TODOS OS TESTES AVANÇADOS PASSARAM! ===")

if __name__ == "__main__":
    dut = ULA()
    run_simulation(dut, ula_testbench(dut))
