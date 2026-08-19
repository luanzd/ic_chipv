from migen import *
from rtl.isa_config import *

class RegMemWb(Module):
    def __init__(self):
        # --- ENTRADAS (Vêm da nuvem combinacional MEM) ---
        self.mem_out_read_data  = Signal(XLEN)
        self.mem_out_alu_out    = Signal(XLEN)
        self.mem_out_rd         = Signal(5)
        # CORREÇÃO: mem_out_pc4 estava totalmente ausente — o top_core.py
        # já tentava ligá-lo (necessário para JAL/JALR selecionarem PC+4 no
        # Write-Back), quebrando a instanciação do TopCore.
        self.mem_out_pc4        = Signal(XLEN)
        self.mem_out_reg_write  = Signal()
        # CORREÇÃO (largura): 1 bit truncava o PC+4 (valor 2) de JAL/JALR.
        self.mem_out_mem_to_reg = Signal(2)

        # --- SAÍDAS (Vão para o estágio de WB) ---
        self.wb_read_data       = Signal(XLEN)
        self.wb_alu_out         = Signal(XLEN)
        self.wb_rd              = Signal(5)
        self.wb_pc4             = Signal(XLEN)
        self.wb_reg_write       = Signal()
        self.wb_mem_to_reg      = Signal(2)

        # --- LÓGICA SEQUENCIAL ---
        self.sync += [
            self.wb_read_data.eq(self.mem_out_read_data),
            self.wb_alu_out.eq(self.mem_out_alu_out),
            self.wb_rd.eq(self.mem_out_rd),
            self.wb_pc4.eq(self.mem_out_pc4),
            self.wb_reg_write.eq(self.mem_out_reg_write),
            self.wb_mem_to_reg.eq(self.mem_out_mem_to_reg)
        ]