from rtl.isa_config import *

# Importando as nossas "Peças de Hardware"
from rtl.exe.ula        import ULA
from rtl.exe.pc_exe     import ALUControl
from rtl.exe.mux_alu    import MuxALU
from rtl.exe.shift_left import ShiftLeft1
from rtl.exe.add_sum    import AddSum

class EXEDatapath(Module):
    def __init__(self):
        # ==========================================
        # 1. PINOS DO ESTÁGIO (Interfaces externas)
        # ==========================================
        # Sinais de Dados (Vêm do registrador ID/EX)
        self.pc_in    = Signal(XLEN)
        self.rs1_data = Signal(XLEN)
        self.rs2_data = Signal(XLEN)
        self.imm      = Signal(XLEN)
        
        # Sinais de Controle (Vêm do registrador ID/EX)
        self.alu_src   = Signal()
        self.alu_op    = Signal(2)
        self.func_code = Signal(6)

        # Sinais de Saída (Vão para o registrador EX/MEM)
        self.alu_out       = Signal(XLEN)
        self.branch_target = Signal(XLEN)
        self.zero          = Signal()
        self.rs2_data_out  = Signal(XLEN)

        # ==========================================
        # 2. INSTANCIAÇÃO DOS COMPONENTES (Os "Chips")
        # ==========================================
        self.submodules.ula        = ULA()
        self.submodules.alu_ctrl   = ALUControl()
        self.submodules.mux_alu    = MuxALU()
        self.submodules.shift_left = ShiftLeft1()
        self.submodules.add_sum    = AddSum()

        # ==========================================
        # 3. LIGAÇÕES (Os "Fios" da Placa)
        # ==========================================
        self.comb += [ # type: ignore
            
            # --- LIGAÇÕES DO CONTROLE ---
            self.alu_ctrl.alu_op.eq(self.alu_op),
            self.alu_ctrl.func_code.eq(self.func_code),
            self.ula.alu_ctl.eq(self.alu_ctrl.alu_ctl), # O ALUControl comanda a ULA

            # --- LIGAÇÕES DO MUX ALUSRC ---
            self.mux_alu.alu_src.eq(self.alu_src),
            self.mux_alu.rs2_data.eq(self.rs2_data),
            self.mux_alu.imm.eq(self.imm),
            
            # --- LIGAÇÕES DA ULA PRINCIPAL ---
            self.ula.a.eq(self.rs1_data),
            self.ula.b.eq(self.mux_alu.out), # A saída do Mux entra na ULA
            
            # --- LIGAÇÕES DO CÁLCULO DE BRANCH ---
            self.shift_left.val_in.eq(self.imm),
            
            self.add_sum.pc_in.eq(self.pc_in),
            self.add_sum.imm_shifted.eq(self.shift_left.val_out),

            # --- SAÍDAS DO ESTÁGIO ---
            self.alu_out.eq(self.ula.alu_out),
            self.zero.eq(self.ula.zero),
            self.branch_target.eq(self.add_sum.target_addr),
            self.rs2_data_out.eq(self.rs2_data) # Bypass do rs2 para o estágio MEM
        ]