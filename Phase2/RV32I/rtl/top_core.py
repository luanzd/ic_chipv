from migen import *
from rtl.isa_config import *

from rtl.fetch.datapath  import FetchDatapath
from rtl.decode.datapath import DecodeDatapath
from rtl.exe.datapath    import EXEDatapath
from rtl.mem.datapath    import MemDatapath
from rtl.wb.datapath     import WBDatapath

from rtl.pipeline.reg_if_id  import RegIfId
from rtl.pipeline.reg_id_ex  import RegIdEx
from rtl.pipeline.reg_ex_mem import RegExMem
from rtl.pipeline.reg_mem_wb import RegMemWb
from rtl.mem.data_memory     import DataMemory 

class TopCore(Module):
    def __init__(self):
        # Interfaces Externas
        self.imem_addr  = Signal(XLEN)
        self.imem_inst  = Signal(32)

        # Instanciação dos Módulos
        self.submodules.fetch_stage  = FetchDatapath()
        self.submodules.reg_if_id    = RegIfId()
        self.submodules.decode_stage = DecodeDatapath()
        self.submodules.reg_id_ex    = RegIdEx()
        self.submodules.exe_stage    = EXEDatapath()
        self.submodules.reg_ex_mem   = RegExMem()
        self.submodules.mem_stage    = MemDatapath()
        self.submodules.reg_mem_wb   = RegMemWb()
        self.submodules.wb_stage     = WBDatapath()
        self.submodules.data_mem     = DataMemory(depth=1024)

        # ROTEAMENTO
        self.comb += [
            # ------------------------------------------
            # 1. FETCH -> IMEM -> IF/ID
            # ------------------------------------------
            self.imem_addr.eq(self.fetch_stage.if_pc),
            self.fetch_stage.inst_mem_in.eq(self.imem_inst),

            self.reg_if_id.if_pc.eq(self.fetch_stage.if_pc),
            self.reg_if_id.if_pc4.eq(self.fetch_stage.if_pc4),
            self.reg_if_id.if_inst.eq(self.fetch_stage.if_inst),

            self.fetch_stage.stall.eq(self.decode_stage.stall),
            self.fetch_stage.pc_src.eq(self.decode_stage.takebranch),
            
            # --- CORREÇÃO C5: O alvo do salto agora sai do estágio Decode (ID) ---
            self.fetch_stage.branch_target.eq(self.decode_stage.id_branch_target),
            
            self.reg_if_id.stall.eq(self.decode_stage.stall),
            self.reg_if_id.flush.eq(self.decode_stage.takebranch),

            # ------------------------------------------
            # 2. IF/ID -> DECODE
            # ------------------------------------------
            self.decode_stage.id_pc.eq(self.reg_if_id.id_pc),
            self.decode_stage.id_pc4.eq(self.reg_if_id.id_pc4),
            self.decode_stage.id_inst.eq(self.reg_if_id.id_inst),

            # --- CORREÇÃO C4: Feedbacks de Hazard limpos e realistas ---
            self.decode_stage.ex_rd.eq(self.reg_id_ex.ex_rd),
            self.decode_stage.ex_mem_read_in.eq(self.reg_id_ex.ex_mem_read),

            self.decode_stage.wb_we.eq(self.wb_stage.wb_out_we),
            self.decode_stage.wb_rd.eq(self.wb_stage.wb_out_rd),
            self.decode_stage.wb_data.eq(self.wb_stage.wb_out_data),

            # ------------------------------------------
            # 3. DECODE -> ID/EX
            # ------------------------------------------
            self.reg_id_ex.id_pc.eq(self.decode_stage.id_pc),
            self.reg_id_ex.id_pc4.eq(self.decode_stage.id_pc4),
            
            self.reg_id_ex.id_rs1_data.eq(self.decode_stage.id_rs1_data),
            self.reg_id_ex.id_rs2_data.eq(self.decode_stage.id_rs2_data),
            self.reg_id_ex.id_imm.eq(self.decode_stage.id_imm),
            self.reg_id_ex.id_rd.eq(self.decode_stage.id_rd),
            self.reg_id_ex.id_func_code.eq(self.decode_stage.id_func_code),

            # --- CORREÇÃO: endereços rs1/rs2 agora realmente ligados
            # (antes vinham comentados — sem isso o ForwardingUnit do EX
            # nunca detecta hazard nenhum, já que sempre compara contra 0) ---
            self.reg_id_ex.id_rs1.eq(self.decode_stage.id_rs1),
            self.reg_id_ex.id_rs2.eq(self.decode_stage.id_rs2),
            
            self.reg_id_ex.id_alu_src.eq(self.decode_stage.id_alu_src),
            self.reg_id_ex.id_alu_op.eq(self.decode_stage.id_alu_op),
            self.reg_id_ex.id_mem_read.eq(self.decode_stage.id_mem_read),
            self.reg_id_ex.id_mem_write.eq(self.decode_stage.id_mem_write),
            self.reg_id_ex.id_reg_write.eq(self.decode_stage.id_reg_write),
            self.reg_id_ex.id_mem_to_reg.eq(self.decode_stage.id_mem_to_reg),
            
            # --- CORREÇÃO C7: reg_id_ex.flush acionado pelo branch OU stall ---
            self.reg_id_ex.flush.eq(self.decode_stage.takebranch | self.decode_stage.stall),

            # ------------------------------------------
            # 4. ID/EX -> EXECUTE
            # ------------------------------------------
            self.exe_stage.ex_pc.eq(self.reg_id_ex.ex_pc),
            self.exe_stage.ex_pc4.eq(self.reg_id_ex.ex_pc4),
            self.exe_stage.ex_rs1_data.eq(self.reg_id_ex.ex_rs1_data),
            self.exe_stage.ex_rs2_data.eq(self.reg_id_ex.ex_rs2_data),
            self.exe_stage.ex_imm.eq(self.reg_id_ex.ex_imm),
            self.exe_stage.ex_rd.eq(self.reg_id_ex.ex_rd),
            # --- CORREÇÃO: ex_rs1/ex_rs2 nunca eram ligados aqui — o
            # ForwardingUnit do EX ficava com essas entradas sempre em 0,
            # ou seja, o forwarding nunca disparava no pipeline completo. ---
            self.exe_stage.ex_rs1.eq(self.reg_id_ex.ex_rs1),
            self.exe_stage.ex_rs2.eq(self.reg_id_ex.ex_rs2),
            self.exe_stage.ex_func_code.eq(self.reg_id_ex.ex_func_code),
            
            # Feedback do Bypass para ForwardingUnit no EXE
            self.exe_stage.mem_alu_out.eq(self.reg_ex_mem.mem_alu_out),
            self.exe_stage.wb_data.eq(self.wb_stage.wb_out_data),
            self.exe_stage.mem_rd.eq(self.reg_ex_mem.mem_rd),
            self.exe_stage.mem_reg_write.eq(self.reg_ex_mem.mem_reg_write),
            self.exe_stage.wb_rd.eq(self.wb_stage.wb_out_rd),
            self.exe_stage.wb_reg_write.eq(self.wb_stage.wb_out_we),
            
            self.exe_stage.ex_alu_src.eq(self.reg_id_ex.ex_alu_src),
            self.exe_stage.ex_alu_op.eq(self.reg_id_ex.ex_alu_op),
            self.exe_stage.ex_mem_read.eq(self.reg_id_ex.ex_mem_read),
            self.exe_stage.ex_mem_write.eq(self.reg_id_ex.ex_mem_write),
            self.exe_stage.ex_reg_write.eq(self.reg_id_ex.ex_reg_write),
            self.exe_stage.ex_mem_to_reg.eq(self.reg_id_ex.ex_mem_to_reg),

            # ------------------------------------------
            # 5. EXECUTE -> EX/MEM
            # ------------------------------------------
            self.reg_ex_mem.exe_alu_out.eq(self.exe_stage.exe_alu_out),
            self.reg_ex_mem.exe_pc4.eq(self.exe_stage.exe_pc4),
            self.reg_ex_mem.exe_rs2_data.eq(self.exe_stage.exe_rs2_data),
            self.reg_ex_mem.exe_rd.eq(self.exe_stage.exe_rd),
            
            self.reg_ex_mem.exe_mem_read.eq(self.exe_stage.exe_mem_read),
            self.reg_ex_mem.exe_mem_write.eq(self.exe_stage.exe_mem_write),
            self.reg_ex_mem.exe_reg_write.eq(self.exe_stage.exe_reg_write),
            self.reg_ex_mem.exe_mem_to_reg.eq(self.exe_stage.exe_mem_to_reg),
            self.reg_ex_mem.flush.eq(0), 

            # ------------------------------------------
            # 6. EX/MEM -> MEMORY (Conectado à DataMemory)
            # ------------------------------------------
            self.mem_stage.mem_alu_out.eq(self.reg_ex_mem.mem_alu_out),
            self.mem_stage.mem_pc4.eq(self.reg_ex_mem.mem_pc4),
            self.mem_stage.mem_rs2_data.eq(self.reg_ex_mem.mem_rs2_data),
            self.mem_stage.mem_rd.eq(self.reg_ex_mem.mem_rd),
            
            self.mem_stage.mem_mem_read.eq(self.reg_ex_mem.mem_mem_read),
            self.mem_stage.mem_mem_write.eq(self.reg_ex_mem.mem_mem_write),
            self.mem_stage.mem_reg_write.eq(self.reg_ex_mem.mem_reg_write),
            self.mem_stage.mem_mem_to_reg.eq(self.reg_ex_mem.mem_mem_to_reg),

            self.data_mem.addr.eq(self.mem_stage.dmem_addr),
            self.data_mem.wdata.eq(self.mem_stage.dmem_wdata),
            self.data_mem.we.eq(self.mem_stage.dmem_we),
            self.mem_stage.dmem_rdata.eq(self.data_mem.rdata),

            # ------------------------------------------
            # 7. MEMORY -> MEM/WB
            # ------------------------------------------
            self.reg_mem_wb.mem_out_read_data.eq(self.mem_stage.mem_out_read_data),
            self.reg_mem_wb.mem_out_alu_out.eq(self.mem_stage.mem_out_alu_out),
            self.reg_mem_wb.mem_out_pc4.eq(self.mem_stage.mem_out_pc4),
            self.reg_mem_wb.mem_out_rd.eq(self.mem_stage.mem_out_rd),
            self.reg_mem_wb.mem_out_reg_write.eq(self.mem_stage.mem_out_reg_write),
            self.reg_mem_wb.mem_out_mem_to_reg.eq(self.mem_stage.mem_out_mem_to_reg),

            # ------------------------------------------
            # 8. MEM/WB -> WRITE-BACK
            # ------------------------------------------
            self.wb_stage.wb_read_data.eq(self.reg_mem_wb.wb_read_data),
            self.wb_stage.wb_alu_out.eq(self.reg_mem_wb.wb_alu_out),
            self.wb_stage.wb_pc4.eq(self.reg_mem_wb.wb_pc4),
            self.wb_stage.wb_rd.eq(self.reg_mem_wb.wb_rd),
            self.wb_stage.wb_reg_write.eq(self.reg_mem_wb.wb_reg_write),
            self.wb_stage.wb_mem_to_reg.eq(self.reg_mem_wb.wb_mem_to_reg)
        ]