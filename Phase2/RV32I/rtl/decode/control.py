from migen import *
from rtl.isa_config import *

class Control(Module):
    def __init__(self):
        self.opcode     = Signal(7)

        self.alu_src    = Signal()
        self.alu_op     = Signal(2)
        self.mem_read   = Signal()
        self.mem_write  = Signal()
        self.reg_write  = Signal()
        self.mem_to_reg = Signal(2) # Expandido para 2 bits

        self.comb += [
            self.alu_src.eq((self.opcode == OP_LOAD) | (self.opcode == OP_STORE) |
                            (self.opcode == OP_IMM) | (self.opcode == OP_LUI) |
                            (self.opcode == OP_AUIPC)),

            self.mem_read.eq(self.opcode == OP_LOAD),
            self.mem_write.eq(self.opcode == OP_STORE),

            self.reg_write.eq((self.opcode == OP_LOAD) | (self.opcode == OP_OP) |
                              (self.opcode == OP_IMM) | (self.opcode == OP_LUI) |
                              (self.opcode == OP_AUIPC) | (self.opcode == OP_JAL) |
                              (self.opcode == OP_JALR)),

            # Seletor de Write-Back
            If(self.opcode == OP_LOAD,
                self.mem_to_reg.eq(1)
            ).Elif((self.opcode == OP_JAL) | (self.opcode == OP_JALR),
                self.mem_to_reg.eq(2)
            ).Else(
                self.mem_to_reg.eq(0)
            ),

            If((self.opcode == OP_LOAD) | (self.opcode == OP_STORE) |
               (self.opcode == OP_LUI) | (self.opcode == OP_AUIPC) |
               (self.opcode == OP_JAL) | (self.opcode == OP_JALR),
                self.alu_op.eq(0)
            ).Elif(self.opcode == OP_BRANCH,
                self.alu_op.eq(1)
            ).Elif((self.opcode == OP_OP) | (self.opcode == OP_IMM),
                self.alu_op.eq(2)
            ).Else(
                self.alu_op.eq(0)
            )
        ]
