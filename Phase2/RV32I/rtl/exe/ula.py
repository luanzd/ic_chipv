# rtl/exe/ula.py
from migen import *
from rtl.isa_config import *

class ULA(Module):
    def __init__(self):
        self.alu_ctl = Signal(ALU_CTRL_W)
        self.a       = Signal(XLEN)
        self.b       = Signal(XLEN)
        self.alu_out = Signal(XLEN)
        self.zero    = Signal()

        a_signed = Signal((XLEN, True))
        b_signed = Signal((XLEN, True))
        shamt    = Signal(5)   # Shift amount: só 5 bits inferiores de b

        self.comb += [
            a_signed.eq(self.a),
            b_signed.eq(self.b),
            shamt.eq(self.b[0:5]),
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
                self.alu_out.eq(Mux(a_signed < b_signed, 1, 0))
            ).Elif(self.alu_ctl == ALU_SLTU,
                self.alu_out.eq(Mux(self.a < self.b, 1, 0))
            ).Elif(self.alu_ctl == ALU_XOR,
                self.alu_out.eq(self.a ^ self.b)
            ).Elif(self.alu_ctl == ALU_SLL,
                self.alu_out.eq(self.a << shamt)
            ).Elif(self.alu_ctl == ALU_SRL,
                self.alu_out.eq(self.a >> shamt)
            ).Elif(self.alu_ctl == ALU_SRA,
                # Shift aritmético: usa sinal para preservar o bit de sinal
                self.alu_out.eq(a_signed >> shamt)
            ).Else(
                self.alu_out.eq(0)
            )
        ]