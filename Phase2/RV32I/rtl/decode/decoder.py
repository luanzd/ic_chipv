from migen import *

class Decoder(Module):
    def __init__(self):
        # --- ENTRADAS ---
        self.inst   = Signal(32)
        
        # --- SAÍDAS ---
        self.opcode = Signal(7)
        self.rs1    = Signal(5)
        self.rs2    = Signal(5)
        self.rd     = Signal(5)

        # --- LÓGICA (Combinacional) ---
        self.comb += [
            self.opcode.eq(self.inst[0:7]),
            self.rd.eq(self.inst[7:12]),
            self.rs1.eq(self.inst[15:20]),
            self.rs2.eq(self.inst[20:25])
        ]