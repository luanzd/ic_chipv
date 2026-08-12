from migen import *
from rtl.isa_config import *

class AddSum(Module):
    def __init__(self):
        # --- ENTRADAS ---
        self.pc_in       = Signal(XLEN) # Program Counter atual
        self.imm_shifted = Signal(XLEN) # Imediato já deslocado pelo ShiftLeft
        
        # --- SAÍDAS ---
        self.target_addr = Signal(XLEN) # Endereço de destino do salto

        # --- LÓGICA ---
        self.comb += [ # type: ignore
            self.target_addr.eq(self.pc_in + self.imm_shifted)
        ]