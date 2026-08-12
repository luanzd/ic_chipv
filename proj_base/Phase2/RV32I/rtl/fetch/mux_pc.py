from migen import *
from rtl.isa_config import *

class MuxPC(Module):
    def __init__(self):
        # --- ENTRADAS ---
        self.pc_src        = Signal()       # 0 = Sequencial, 1 = Salto (Branch/Jump)
        self.pc_4          = Signal(XLEN)   # Endereço PC + 4
        self.branch_target = Signal(XLEN)   # Endereço de destino calculado no EXE
        
        # --- SAÍDAS ---
        self.pc_next       = Signal(XLEN)

        # --- LÓGICA (Combinacional) ---
        self.comb += [
            self.pc_next.eq(Mux(self.pc_src, self.branch_target, self.pc_4))
        ]