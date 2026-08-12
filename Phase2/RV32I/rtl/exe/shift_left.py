from migen import *
from rtl.isa_config import *

class ShiftLeft1(Module):
    def __init__(self):
        # --- ENTRADAS ---
        self.val_in  = Signal(XLEN)
        
        # --- SAÍDAS ---
        self.val_out = Signal(XLEN)

        # --- LÓGICA ---
        self.comb += [ # type: ignore
            # Desloca 1 bit para a esquerda (multiplica por 2)
            self.val_out.eq(self.val_in << 1)
        ]