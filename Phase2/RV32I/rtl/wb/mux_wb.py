from migen import *
from rtl.isa_config import *

class MuxWB(Module):
    def __init__(self):
        # --- ENTRADAS ---
        self.mem_to_reg = Signal()     # Seletor: 1 = Memória, 0 = ULA
        self.read_data  = Signal(XLEN) # Dado vindo da Memória de Dados
        self.alu_result = Signal(XLEN) # Dado vindo da ULA

        # --- SAÍDAS ---
        self.wb_data    = Signal(XLEN) # O dado final vencedor

        # --- LÓGICA (Combinacional) ---
        self.comb += [
            self.wb_data.eq(Mux(self.mem_to_reg, self.read_data, self.alu_result))
        ]
