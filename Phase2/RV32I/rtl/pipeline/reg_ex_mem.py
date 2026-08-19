# meu_rv32i/rtl/pipeline/reg_ex_mem.py

from migen import *
from rtl.isa_config import *

class RegExMem(Module):
    def __init__(self):
        # ENTRADAS
        self.exe_alu_out       = Signal(XLEN)
        self.exe_rs2_data      = Signal(XLEN)
        self.exe_rd            = Signal(5)
        self.exe_pc4           = Signal(XLEN) # O JAL precisa do PC+4
        
        self.exe_mem_read      = Signal()
        self.exe_mem_write     = Signal()
        self.exe_reg_write     = Signal()
        self.exe_mem_to_reg    = Signal()
        
        self.flush             = Signal()

        # SAÍDAS
        self.mem_alu_out       = Signal(XLEN)
        self.mem_rs2_data      = Signal(XLEN)
        self.mem_rd            = Signal(5)
        self.mem_pc4           = Signal(XLEN)
        
        self.mem_mem_read      = Signal()
        self.mem_mem_write     = Signal()
        self.mem_reg_write     = Signal()
        self.mem_mem_to_reg    = Signal()

        self.sync += [
            If(self.flush,
                self.mem_mem_write.eq(0),
                self.mem_reg_write.eq(0)
            ).Else(
                self.mem_alu_out.eq(self.exe_alu_out),
                self.mem_rs2_data.eq(self.exe_rs2_data),
                self.mem_rd.eq(self.exe_rd),
                self.mem_pc4.eq(self.exe_pc4),
                
                self.mem_mem_read.eq(self.exe_mem_read),
                self.mem_mem_write.eq(self.exe_mem_write),
                self.mem_reg_write.eq(self.exe_reg_write),
                self.mem_mem_to_reg.eq(self.exe_mem_to_reg)
            )
        ]