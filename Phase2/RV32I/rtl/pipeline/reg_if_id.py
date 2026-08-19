from migen import *
from rtl.isa_config import *

class RegIfId(Module):
    def __init__(self):
        # ==========================================
        # 1. ENTRADAS (Vêm do estágio de Fetch)
        # ==========================================
        self.if_pc   = Signal(XLEN)
        self.if_pc4  = Signal(XLEN)
        self.if_inst = Signal(32)

        # ==========================================
        # 2. SINAIS DE CONTROLE DO PIPELINE
        # ==========================================
        self.stall = Signal() # 1 = Congela o registrador (Hazard)
        self.flush = Signal() # 1 = Limpa o registrador (Branch/Jump tomado)

        # ==========================================
        # 3. SAÍDAS (Vão para o estágio de Decode)
        # ==========================================
        self.id_pc   = Signal(XLEN)
        self.id_pc4  = Signal(XLEN)
        
        # O reset = 0x00000013 garante a injeção de um NOP (addi x0, x0, 0)
        self.id_inst = Signal(32, reset=0x00000013) 

        # ==========================================
        # LÓGICA SEQUENCIAL (Borda do Clock)
        # ==========================================
        self.sync += [
            If(self.flush,
                self.id_pc.eq(0),
                self.id_pc4.eq(0),
                self.id_inst.eq(0x00000013) # Limpa a instrução errada e injeta NOP
                
            ).Elif(~self.stall,
                # Se não houver hazard, a instrução avança normalmente
                self.id_pc.eq(self.if_pc),
                self.id_pc4.eq(self.if_pc4),
                self.id_inst.eq(self.if_inst)
            )
            # Nota: Se 'stall' for 1, o código ignora o clock e retém os valores antigos.
        ]