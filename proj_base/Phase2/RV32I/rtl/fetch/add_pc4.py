from migen import *
from rtl.isa_config import *

class AddPC4(Module):
    def __init__(self):
        # --- ENTRADAS ---
        self.pc_in  = Signal(XLEN)
        
        # --- SAÍDAS ---
        self.pc_out = Signal(XLEN)

        # --- LÓGICA (Combinacional) ---
        self.comb += [
            self.pc_out.eq(self.pc_in + 4)
        ]