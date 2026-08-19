from migen import *
from rtl.isa_config import *

from rtl.exe.ula        import ULA
from rtl.exe.pc_exe     import ALUControl
from rtl.exe.mux_alu    import MuxALU
from rtl.exe.forwarding_unit import ForwardingUnit

class EXEDatapath(Module):
    def __init__(self):
        # 1. ENTRADAS DO ID/EX
        self.ex_pc        = Signal(XLEN)
        self.ex_pc4       = Signal(XLEN)
        self.ex_rs1_data  = Signal(XLEN)
        self.ex_rs2_data  = Signal(XLEN)
        self.ex_imm       = Signal(XLEN)
        
        self.ex_rs1       = Signal(5) # NOVO: Necessário para o Forwarding
        self.ex_rs2       = Signal(5) # NOVO: Necessário para o Forwarding
        self.ex_rd        = Signal(5)
        self.ex_func_code = Signal(4)
        
        self.ex_alu_src   = Signal()
        self.ex_alu_op    = Signal(2)
        
        self.ex_mem_read  = Signal()
        self.ex_mem_write = Signal()
        self.ex_reg_write = Signal()
        self.ex_mem_to_reg= Signal()

        # 2. FEEDBACKS DE FORWARDING (Vindos do TopCore)
        self.mem_alu_out   = Signal(XLEN)
        self.wb_data       = Signal(XLEN)
        self.mem_rd        = Signal(5)
        self.mem_reg_write = Signal()
        self.wb_rd         = Signal(5)
        self.wb_reg_write  = Signal()

        # 3. SAÍDAS PARA O EX/MEM
        self.exe_alu_out       = Signal(XLEN)
        self.exe_rs2_data      = Signal(XLEN) 
        self.exe_rd            = Signal(5)
        self.exe_pc4           = Signal(XLEN)
        
        self.exe_mem_read      = Signal()
        self.exe_mem_write     = Signal()
        self.exe_reg_write     = Signal()
        self.exe_mem_to_reg    = Signal()

        # 4. SUBMÓDULOS
        self.submodules.ula      = ULA()
        self.submodules.alu_ctrl = ALUControl()
        self.submodules.mux_alu  = MuxALU()
        self.submodules.fwd_unit = ForwardingUnit()

        # 5. FIOS INTERNOS PARA BYPASS
        bypass_a_out = Signal(XLEN)
        bypass_b_out = Signal(XLEN)

        self.comb += [ 
            # Ligações do ALU Control
            self.alu_ctrl.alu_op.eq(self.ex_alu_op),
            self.alu_ctrl.func_code.eq(self.ex_func_code),
            self.ula.alu_ctl.eq(self.alu_ctrl.alu_ctl),

            # Ligações da Unidade de Forwarding
            # (CORRIGIDO: forwarding_unit.py expõe ex_rs1_addr/ex_rs2_addr, não
            #  ex_rs1/ex_rs2, e já entrega o DADO final via fwd_rs1/fwd_rs2 —
            #  não existe forward_a/forward_b como código seletor nesse módulo)
            self.fwd_unit.ex_rs1_addr.eq(self.ex_rs1),
            self.fwd_unit.ex_rs2_addr.eq(self.ex_rs2),
            self.fwd_unit.ex_rs1_data.eq(self.ex_rs1_data),
            self.fwd_unit.ex_rs2_data.eq(self.ex_rs2_data),
            self.fwd_unit.mem_rd.eq(self.mem_rd),
            self.fwd_unit.mem_reg_write.eq(self.mem_reg_write),
            self.fwd_unit.mem_alu_out.eq(self.mem_alu_out),
            self.fwd_unit.wb_rd.eq(self.wb_rd),
            self.fwd_unit.wb_reg_write.eq(self.wb_reg_write),
            self.fwd_unit.wb_data.eq(self.wb_data),

            # O ForwardingUnit já resolve a prioridade MEM→EX > WB→EX > sem forward
            # internamente (mesma prioridade que o Mux 3-para-1 original pretendia)
            bypass_a_out.eq(self.fwd_unit.fwd_rs1),
            bypass_b_out.eq(self.fwd_unit.fwd_rs2),

            # O valor bypass_b vai para o Mux_ALU se for registro, ou vira Store Data
            self.mux_alu.alu_src.eq(self.ex_alu_src),
            self.mux_alu.rs2_data.eq(bypass_b_out), 
            self.mux_alu.imm.eq(self.ex_imm),
            
            # Entradas finais da ULA
            self.ula.a.eq(bypass_a_out),
            self.ula.b.eq(self.mux_alu.out), 

            # Saídas do Estágio
            self.exe_alu_out.eq(self.ula.alu_out),
            self.exe_rs2_data.eq(bypass_b_out), # Store repassa o valor bypasseado!
            
            # Pass-through
            self.exe_rd.eq(self.ex_rd),
            self.exe_pc4.eq(self.ex_pc4),
            self.exe_mem_read.eq(self.ex_mem_read),
            self.exe_mem_write.eq(self.ex_mem_write),
            self.exe_reg_write.eq(self.ex_reg_write),
            self.exe_mem_to_reg.eq(self.ex_mem_to_reg)
        ]