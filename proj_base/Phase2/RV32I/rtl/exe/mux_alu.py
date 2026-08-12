from migen import *
from rtl.isa_config import *

class MuxALU(Module):
    def __init__(self):
        # --- ENTRADAS ---
        self.alu_src  = Signal()       # Sinal de controle vindo do Decode (0 = rs2, 1 = imm)
        self.rs2_data = Signal(XLEN)   # Dado lido do registrador rs2
        self.imm      = Signal(XLEN)   # Imediato estendido
        
        # --- SAÍDAS ---
        self.out      = Signal(XLEN)   # Vai para a porta B da ULA

        # --- LÓGICA ---
        self.comb += [ # type: ignore
            self.out.eq(Mux(self.alu_src, self.imm, self.rs2_data))
        ]