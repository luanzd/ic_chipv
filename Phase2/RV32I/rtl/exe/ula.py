from migen import *
from rtl.isa_config import *

class ULA(Module):
    def __init__(self):
        self.alu_ctl = Signal(ALU_CTRL_W)
        self.a       = Signal(XLEN)
        self.b       = Signal(XLEN)
        
        self.alu_out = Signal(XLEN)
        self.zero    = Signal()

        # Fios internos COM SINAL (Signed) para a comparação correta
        a_signed = Signal((XLEN, True))
        b_signed = Signal((XLEN, True))

        self.comb += [ # type: ignore
            # Ligamos as entradas cruas aos fios com sinal
            a_signed.eq(self.a),
            b_signed.eq(self.b),

            self.zero.eq(self.alu_out == 0),
            
            If(self.alu_ctl == ALU_AND,
                self.alu_out.eq(self.a & self.b)
            ).Elif(self.alu_ctl == ALU_OR,
                self.alu_out.eq(self.a | self.b)
            ).Elif(self.alu_ctl == ALU_ADD,
                self.alu_out.eq(self.a + self.b)
            ).Elif(self.alu_ctl == ALU_SUB,
                self.alu_out.eq(self.a - self.b)
            ).Elif(self.alu_ctl == ALU_SLT,
                # SLT (Signed): Usa os fios com sinal!
                self.alu_out.eq(Mux(a_signed < b_signed, 1, 0))
            ).Elif(self.alu_ctl == ALU_SLTU,
                # SLTU (Unsigned): Usa os fios crus originais!
                self.alu_out.eq(Mux(self.a < self.b, 1, 0))
            ).Elif(self.alu_ctl == ALU_NOR,
                self.alu_out.eq(~(self.a | self.b))
            ).Else(
                self.alu_out.eq(0)
            )
        ]