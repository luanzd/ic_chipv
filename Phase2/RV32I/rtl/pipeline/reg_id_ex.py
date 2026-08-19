from migen import *
from rtl.isa_config import *

class RegIdEx(Module):
    def __init__(self):
        # ==========================================
        # 1. ENTRADAS (Vêm do estágio de Decode)
        # ==========================================
        # Dados da Instrução
        self.id_pc          = Signal(XLEN)
        self.id_rs1_data    = Signal(XLEN)
        self.id_rs2_data    = Signal(XLEN)
        self.id_imm         = Signal(XLEN)
        self.id_rd          = Signal(5)
        self.id_func_code   = Signal(6) # Combinação do funct3 + funct7 para a ULA
        
        # Sinais de Controle
        self.id_alu_src     = Signal()
        self.id_alu_op      = Signal(2)
        self.id_mem_read    = Signal()
        self.id_mem_write   = Signal()
        self.id_reg_write   = Signal()
        self.id_mem_to_reg  = Signal()

        # ==========================================
        # 2. SINAL DE CONTROLE DO PIPELINE
        # ==========================================
        # Para o ID/EX, geralmente só usamos FLUSH para inserir "bolhas" (NOPs)
        self.flush          = Signal() 

        # ==========================================
        # 3. SAÍDAS (Vão para o estágio de Execução - EX)
        # ==========================================
        self.ex_pc          = Signal(XLEN)
        self.ex_rs1_data    = Signal(XLEN)
        self.ex_rs2_data    = Signal(XLEN)
        self.ex_imm         = Signal(XLEN)
        self.ex_rd          = Signal(5)
        self.ex_func_code   = Signal(6)
        
        self.ex_alu_src     = Signal()
        self.ex_alu_op      = Signal(2)
        self.ex_mem_read    = Signal()
        self.ex_mem_write   = Signal()
        self.ex_reg_write   = Signal()
        self.ex_mem_to_reg  = Signal()

        # ==========================================
        # LÓGICA SEQUENCIAL (Borda do Clock)
        # ==========================================
        self.sync += [
            If(self.flush,
                # Injetar Bolha (NOP): 
                # Desligamos a memória e a escrita. O resto pode assumir qualquer valor.
                self.ex_mem_write.eq(0),
                self.ex_reg_write.eq(0),
                self.ex_mem_read.eq(0)
                
            ).Else(
                # Propagação Normal
                self.ex_pc.eq(self.id_pc),
                self.ex_rs1_data.eq(self.id_rs1_data),
                self.ex_rs2_data.eq(self.id_rs2_data),
                self.ex_imm.eq(self.id_imm),
                self.ex_rd.eq(self.id_rd),
                self.ex_func_code.eq(self.id_func_code),

                self.ex_alu_src.eq(self.id_alu_src),
                self.ex_alu_op.eq(self.id_alu_op),
                self.ex_mem_read.eq(self.id_mem_read),
                self.ex_mem_write.eq(self.id_mem_write),
                self.ex_reg_write.eq(self.id_reg_write),
                self.ex_mem_to_reg.eq(self.id_mem_to_reg)
            )
        ]