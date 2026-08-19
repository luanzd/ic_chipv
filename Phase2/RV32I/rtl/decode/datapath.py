# meu_rv32i/rtl/decode/datapath.py

from migen import *
from rtl.isa_config import *

from rtl.decode.control       import Control
from rtl.decode.decoder       import Decoder
from rtl.decode.hazard_branch import HazardBranchUnit
from rtl.decode.imm_gen       import ImmGen
from rtl.decode.reg_file      import RegFile

class DecodeDatapath(Module):
    def __init__(self):
        # ==========================================
        # 1. ENTRADAS (Vindas do RegIfId e do WB)
        # ==========================================
        self.id_pc   = Signal(XLEN)
        self.id_pc4  = Signal(XLEN)
        self.id_inst = Signal(32)
        
        self.wb_we   = Signal()
        self.wb_rd   = Signal(5)
        self.wb_data = Signal(XLEN)

        # Entrada vital para o HazardBranchUnit corrigido (C3)
        self.ex_mem_read_in = Signal() # Vem de reg_id_ex.ex_mem_read
        self.ex_rd          = Signal(5)

        # ==========================================
        # 2. SAÍDAS (Vão para o RegIdEx)
        # ==========================================
        self.id_rs1_data = Signal(XLEN)
        self.id_rs2_data = Signal(XLEN)
        self.id_imm      = Signal(XLEN)
        self.id_rd       = Signal(5)
        
        # CORREÇÃO C2: func_code rigorosamente com 4 bits = {inst[30], funct3}
        self.id_func_code = Signal(4) 
        
        self.id_alu_src   = Signal()
        self.id_alu_op    = Signal(2) 
        self.id_mem_read  = Signal()
        self.id_mem_write = Signal()
        self.id_reg_write = Signal()
        self.id_mem_to_reg= Signal(2) # 2 bits para suportar o PC+4 (JAL/JALR)
        
        self.stall        = Signal()
        self.takebranch   = Signal()
        
        # CORREÇÃO C5: Branch target calculado diretamente no estágio ID
        self.id_branch_target = Signal(XLEN)

        # ==========================================
        # 3. INSTANCIAÇÃO DOS SUBMÓDULOS
        # ==========================================
        self.submodules.decoder = Decoder()
        self.submodules.regfile = RegFile()
        self.submodules.immgen  = ImmGen()
        self.submodules.control = Control()
        self.submodules.hazard  = HazardBranchUnit()

        # ==========================================
        # 4. LÓGICA COMBINACIONAL
        # ==========================================
        self.comb += [
            # Extração de Campos e Sinais de Controle
            self.decoder.inst.eq(self.id_inst),
            self.immgen.inst.eq(self.id_inst),
            self.immgen.opcode.eq(self.decoder.opcode),
            self.control.opcode.eq(self.decoder.opcode),

            # Banco de Registradores
            self.regfile.rs1_addr.eq(self.decoder.rs1),
            self.regfile.rs2_addr.eq(self.decoder.rs2),
            self.regfile.we.eq(self.wb_we),
            self.regfile.rd_addr.eq(self.wb_rd),
            self.regfile.rd_data.eq(self.wb_data),

            # --- CORREÇÃO C3: Fiação da HazardBranchUnit Corrigida ---
            self.hazard.ex_mem_read.eq(self.ex_mem_read_in),
            self.hazard.ex_rd.eq(self.ex_rd),
            self.hazard.id_rs1.eq(self.decoder.rs1),
            self.hazard.id_rs2.eq(self.decoder.rs2),
            self.hazard.ifid_op.eq(self.decoder.opcode),
            self.hazard.funct3.eq(self.id_inst[12:15]),
            self.hazard.rs1_data.eq(self.regfile.rs1_data),
            self.hazard.rs2_data.eq(self.regfile.rs2_data),

            self.stall.eq(self.hazard.stall),
            self.takebranch.eq(self.hazard.takebranch),

            # --- CORREÇÃO C5: Cálculo nativo de Branch Target ---
            self.id_branch_target.eq(self.id_pc + self.immgen.imm_out),

            # Sinais Exportados para ID/EX
            self.id_rs1_data.eq(self.regfile.rs1_data),
            self.id_rs2_data.eq(self.regfile.rs2_data),
            self.id_imm.eq(self.immgen.imm_out),
            self.id_rd.eq(self.decoder.rd),

            # --- CORREÇÃO C2: Mapeamento de 4 bits exato ---
            self.id_func_code.eq(Cat(self.id_inst[12:15], self.id_inst[30])),

            # Sinais de Controle Exportados
            self.id_alu_src.eq(self.control.alu_src),
            self.id_alu_op.eq(self.control.alu_op),
            self.id_mem_read.eq(self.control.mem_read),
            self.id_mem_write.eq(self.control.mem_write),
            self.id_reg_write.eq(self.control.reg_write),
            self.id_mem_to_reg.eq(self.control.mem_to_reg)
        ]