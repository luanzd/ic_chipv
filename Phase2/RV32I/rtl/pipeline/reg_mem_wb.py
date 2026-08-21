# rtl/pipeline/reg_mem_wb.py
from migen import *
from rtl.isa_config import *


class RegMemWb(Module):
    """
    Registrador de Pipeline MEM/WB.
    Adicionado: mem_out_pc4 / wb_pc4 — necessário para o WB de JAL/JALR.
    """

    def __init__(self):
        # ── Entradas (vindas do estágio MEM) ──────────────────────────────────
        self.mem_out_read_data  = Signal(XLEN)
        self.mem_out_alu_out    = Signal(XLEN)
        self.mem_out_rd         = Signal(5)
        self.mem_out_pc4        = Signal(XLEN)   # PC+4 para JAL/JALR
        self.mem_out_reg_write  = Signal()
        self.mem_out_mem_to_reg = Signal()

        # ── Saídas (vão para o estágio WB) ────────────────────────────────────
        self.wb_read_data       = Signal(XLEN)
        self.wb_alu_out         = Signal(XLEN)
        self.wb_rd              = Signal(5)
        self.wb_pc4             = Signal(XLEN)
        self.wb_reg_write       = Signal()
        self.wb_mem_to_reg      = Signal()

        # ── Lógica sequencial ─────────────────────────────────────────────────
        self.sync += [
            self.wb_read_data.eq(self.mem_out_read_data),
            self.wb_alu_out.eq(self.mem_out_alu_out),
            self.wb_rd.eq(self.mem_out_rd),
            self.wb_pc4.eq(self.mem_out_pc4),
            self.wb_reg_write.eq(self.mem_out_reg_write),
            self.wb_mem_to_reg.eq(self.mem_out_mem_to_reg),
        ]