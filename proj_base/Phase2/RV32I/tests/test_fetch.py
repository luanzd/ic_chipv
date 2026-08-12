import sys
import os


sys.path.append(os.path.abspath(os.path.join(os.path.dirname(__file__), "..")))

from migen import *
from rtl.fetch.datapath import FetchDatapath

def fetch_tb(dut):
    print("Iniciando Simulação do Estágio FETCH...\n")

    # ==========================================
    # TESTE 1: Fluxo Sequencial (PC + 4)
    # ==========================================
    print("--- Teste 1: Fluxo Normal (PC + 4) ---")
    yield dut.stall.eq(0)
    yield dut.pc_src.eq(0)

    # Avançamos 4 ciclos de clock para ver o PC subir (0 -> 4 -> 8 -> 12 -> 16)
    for i in range(5):
        pc_atual = yield dut.pc_out
        pc_mais_4 = yield dut.pc_4_out
        print(f"Ciclo {i} | PC Atual: 0x{pc_atual:08x} | Próximo (PC+4): 0x{pc_mais_4:08x}")
        yield # Borda de subida do clock

    # ==========================================
    # TESTE 2: Hazard de Dados (STALL)
    # ==========================================
    print("\n--- Teste 2: Injetando STALL (Congelando o PC) ---")
    yield dut.stall.eq(1) # Ativa o sinal de stall
    yield Settle()        # Aguarda a "eletricidade" propagar pelos fios combinacionais!
    # O PC deve permanecer travado no último valor (0x00000010)
    for i in range(3):
        pc_atual = yield dut.pc_out
        print(f"Ciclo Stall {i} | PC Atual: 0x{pc_atual:08x} -> (Não deve mudar!)")
        yield

    # ==========================================
    # TESTE 3: Desvio Tomado (BRANCH)
    # ==========================================
    print("\n--- Teste 3: Executando Salto (Branch Target) ---")
    yield dut.stall.eq(0)                 # Desliga o stall
    yield dut.pc_src.eq(1)                # Mux seleciona a entrada de Branch
    yield dut.branch_target.eq(0x00000040)# Endereço de destino calculado pela ULA

    yield # Borda do clock para o PC registrar o salto

    pc_atual = yield dut.pc_out
    print(f"Ciclo Pós-Salto | PC Atual: 0x{pc_atual:08x} -> (Deve ser 0x00000040)")

    # Voltamos ao fluxo normal após o salto
    yield dut.pc_src.eq(0)
    yield # Borda do clock

    pc_atual = yield dut.pc_out
    print(f"Fluxo Retomado | PC Atual: 0x{pc_atual:08x} -> (Deve ser 0x00000044)")

if __name__ == "__main__":
    dut = FetchDatapath()
    run_simulation(dut, fetch_tb(dut), vcd_name="fetch_wave.vcd")
