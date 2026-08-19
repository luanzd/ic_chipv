from migen import *
from rtl.isa_config import *

class WBDatapath(Module):
    def __init__(self):
        # Entradas do RegMemWb
        self.wb_read_data   = Signal(XLEN) 
        self.wb_alu_out     = Signal(XLEN) 
        self.wb_pc4         = Signal(XLEN) # Sinal propagado desde o IF
        self.wb_rd          = Signal(5)    
        
        self.wb_reg_write   = Signal()     
        self.wb_mem_to_reg  = Signal(2)    # Expandido para 2 bits

        # Saídas para o RegFile
        self.wb_out_rd      = Signal(5)
        self.wb_out_data    = Signal(XLEN)
        self.wb_out_we      = Signal()

        self.comb += [
            # Multiplexador 3-para-1 aninhado
            self.wb_out_data.eq(
                Mux(self.wb_mem_to_reg == 2, self.wb_pc4,
                Mux(self.wb_mem_to_reg == 1, self.wb_read_data, self.wb_alu_out))
            ),
            
            self.wb_out_rd.eq(self.wb_rd),
            self.wb_out_we.eq(self.wb_reg_write)
        ]