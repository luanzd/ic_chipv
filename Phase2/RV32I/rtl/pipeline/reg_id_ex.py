# rtl/pipeline/reg_id_ex.py
from migen import *
from rtl.isa_config import *

class RegIdEx(Module):
    """
    Registrador de Pipeline ID/EX.
    Propaga dados e sinais de controle do estágio Decode para o estágio Execute.
    Adicionado: id_pc4/ex_pc4  — necessário para JAL/JALR (WB escreve PC+4)
                id_rs1/ex_rs1  — endereço de rs1 para a Forwarding Unit
                id_rs2/ex_rs2  — endereço de rs2 para a Forwarding Unit
    """
    def __init__(self):
        # ══════════════════════════════════════════════════════════════════════
        # ENTRADAS (vindas do estágio Decode)
        # ══════════════════════════════════════════════════════════════════════
        # Dados da instrução
        self.id_pc        = Signal(XLEN)
        self.id_pc4       = Signal(XLEN)   # PC+4 para JAL/JALR write-back
        self.id_rs1_data  = Signal(XLEN)
        self.id_rs2_data  = Signal(XLEN)
        self.id_imm       = Signal(XLEN)
        self.id_rd        = Signal(5)
        self.id_func_code = Signal(4)      # CORRIGIDO: 4 bits para a ULA

        # Endereços rs1/rs2 para a Forwarding Unit
        self.id_rs1       = Signal(5)
        self.id_rs2       = Signal(5)

        # Sinais de controle
        self.id_alu_src    = Signal()
        self.id_alu_op     = Signal(2)     # 00 Addr | 01 Branch | 10 R/I | 11 M-ext
        self.id_mem_read   = Signal()
        self.id_mem_write  = Signal()
        self.id_reg_write  = Signal()
        self.id_mem_to_reg = Signal(2)     # CORRIGIDO: 2 bits para evitar estrangulamento

        # ══════════════════════════════════════════════════════════════════════
        # CONTROLE DO PIPELINE
        # ══════════════════════════════════════════════════════════════════════
        self.flush = Signal()   # 1 → injeta bolha (NOP) apagando sinais de escrita

        # ══════════════════════════════════════════════════════════════════════
        # SAÍDAS (vão para o estágio Execute)
        # ══════════════════════════════════════════════════════════════════════
        self.ex_pc        = Signal(XLEN)
        self.ex_pc4       = Signal(XLEN)
        self.ex_rs1_data  = Signal(XLEN)
        self.ex_rs2_data  = Signal(XLEN)
        self.ex_imm       = Signal(XLEN)
        self.ex_rd        = Signal(5)
        self.ex_func_code = Signal(4)      # CORRIGIDO: 4 bits
        self.ex_rs1       = Signal(5)
        self.ex_rs2       = Signal(5)

        self.ex_alu_src    = Signal()
        self.ex_alu_op     = Signal(2)
        self.ex_mem_read   = Signal()
        self.ex_mem_write  = Signal()
        self.ex_reg_write  = Signal()
        self.ex_mem_to_reg = Signal(2)     # CORRIGIDO: 2 bits

        # ══════════════════════════════════════════════════════════════════════
        # LÓGICA SEQUENCIAL (borda do clock)
        # ══════════════════════════════════════════════════════════════════════
        self.sync += [
            If(self.flush,
                # Injetar Bolha (NOP): desliga escrita em memória e em registrador.
                # Os demais campos podem assumir qualquer valor.
                self.ex_mem_write.eq(0),
                self.ex_reg_write.eq(0),
                self.ex_mem_read.eq(0),
            ).Else(
                # Propagação normal de todos os campos
                self.ex_pc.eq(self.id_pc),
                self.ex_pc4.eq(self.id_pc4),
                self.ex_rs1_data.eq(self.id_rs1_data),
                self.ex_rs2_data.eq(self.id_rs2_data),
                self.ex_imm.eq(self.id_imm),
                self.ex_rd.eq(self.id_rd),
                self.ex_func_code.eq(self.id_func_code),
                self.ex_rs1.eq(self.id_rs1),
                self.ex_rs2.eq(self.id_rs2),
                self.ex_alu_src.eq(self.id_alu_src),
                self.ex_alu_op.eq(self.id_alu_op),
                self.ex_mem_read.eq(self.id_mem_read),
                self.ex_mem_write.eq(self.id_mem_write),
                self.ex_reg_write.eq(self.id_reg_write),
                self.ex_mem_to_reg.eq(self.id_mem_to_reg),
            )
        ]