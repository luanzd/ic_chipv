# meu_rv32i/rtl/fetch/pc_reg.py

from migen import *
from rtl.isa_config import *

class PCReg(Module):
    def __init__(self):
        # --- ENTRADAS ---
        self.pc_next = Signal(XLEN)
        self.stall   = Signal()       # Se 1, congela o PC
        
        # --- SAÍDAS ---
        # O reset padrão é a base da memória de instruções (ex: 0x00000000)
        self.pc_out  = Signal(XLEN, reset=0x00000000) 

        # --- LÓGICA (Sequencial - Borda do Clock) ---
        self.sync += [
            If(~self.stall,
                self.pc_out.eq(self.pc_next)
            )
        ]