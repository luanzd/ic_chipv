// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vsim.h for the primary calling header

#include "Vsim__pch.h"
#include "Vsim__Syms.h"
#include "Vsim___024root.h"

#ifdef VL_DEBUG
VL_ATTR_COLD void Vsim___024root___dump_triggers__ico(Vsim___024root* vlSelf);
#endif  // VL_DEBUG

void Vsim___024root___eval_triggers__ico(Vsim___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim___024root___eval_triggers__ico\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VicoTriggered.set(0U, (IData)(vlSelfRef.__VicoFirstIteration));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vsim___024root___dump_triggers__ico(vlSelf);
    }
#endif
}

void Vsim_VexRiscv___ico_sequent__TOP__sim__VexRiscv__0(Vsim_VexRiscv* vlSelf);
void Vsim_sim___ico_sequent__TOP__sim__0(Vsim_sim* vlSelf);

void Vsim___024root___eval_ico(Vsim___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim___024root___eval_ico\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VicoTriggered.word(0U))) {
        Vsim_VexRiscv___ico_sequent__TOP__sim__VexRiscv__0((&vlSymsp->TOP__sim__VexRiscv));
        Vsim_sim___ico_sequent__TOP__sim__0((&vlSymsp->TOP__sim));
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vsim___024root___dump_triggers__act(Vsim___024root* vlSelf);
#endif  // VL_DEBUG

void Vsim___024root___eval_triggers__act(Vsim___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim___024root___eval_triggers__act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VactTriggered.set(0U, ((IData)(vlSelfRef.sys_clk) 
                                       & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__sys_clk__0))));
    vlSelfRef.__Vtrigprevexpr___TOP__sys_clk__0 = vlSelfRef.sys_clk;
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vsim___024root___dump_triggers__act(vlSelf);
    }
#endif
}

void Vsim___024root____Vthread__nba__0(void* voidSelf, bool even_cycle);
void Vsim___024root____Vthread__nba__1(void* voidSelf, bool even_cycle);
void Vsim___024root____Vthread__nba__2(void* voidSelf, bool even_cycle);
void Vsim___024root____Vthread__nba__3(void* voidSelf, bool even_cycle);

void Vsim___024root___eval_nba(Vsim___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim___024root___eval_nba\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSymsp->__Vm_even_cycle__nba = !vlSymsp->__Vm_even_cycle__nba;
    vlSymsp->__Vm_threadPoolp->workerp(0)->addTask(&Vsim___024root____Vthread__nba__0, vlSelf, vlSymsp->__Vm_even_cycle__nba);
    vlSymsp->__Vm_threadPoolp->workerp(1)->addTask(&Vsim___024root____Vthread__nba__1, vlSelf, vlSymsp->__Vm_even_cycle__nba);
    vlSymsp->__Vm_threadPoolp->workerp(2)->addTask(&Vsim___024root____Vthread__nba__2, vlSelf, vlSymsp->__Vm_even_cycle__nba);
    Vsim___024root____Vthread__nba__3(vlSelf, vlSymsp->__Vm_even_cycle__nba);
    Verilated::mtaskId(0);
    vlSelf->__Vm_mtaskstate_final__nba.waitUntilUpstreamDone(vlSymsp->__Vm_even_cycle__nba);
}

VL_INLINE_OPT void Vsim___024root___nba_sequent__TOP__0(Vsim___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim___024root___nba_sequent__TOP__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.serial_source_data = (0xffU & (IData)(vlSymsp->TOP__sim.__PVT__storage_dat1));
}

VL_INLINE_OPT void Vsim___024root___nba_sequent__TOP__1(Vsim___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim___024root___nba_sequent__TOP__1\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.serial_sink_ready = (0x10U != (IData)(vlSymsp->TOP__sim.__PVT__uart_core_rx_fifo_level0));
    vlSelfRef.serial_source_valid = vlSymsp->TOP__sim.__PVT__uart_core_tx_fifo_readable;
}

void Vsim_sim___nba_sequent__TOP__sim__0(Vsim_sim* vlSelf);
void Vsim_sim___nba_sequent__TOP__sim__1(Vsim_sim* vlSelf);

void Vsim___024root__nba_mtask0(Vsim___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim___024root__nba_mtask0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Verilated::mtaskId(0);
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vsim_sim___nba_sequent__TOP__sim__0((&vlSymsp->TOP__sim));
        Vsim_sim___nba_sequent__TOP__sim__1((&vlSymsp->TOP__sim));
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void Vsim_sim___nba_sequent__TOP__sim__2(Vsim_sim* vlSelf);
void Vsim_sim___nba_sequent__TOP__sim__3(Vsim_sim* vlSelf);

void Vsim___024root__nba_mtask1(Vsim___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim___024root__nba_mtask1\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Verilated::mtaskId(1);
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vsim_sim___nba_sequent__TOP__sim__2((&vlSymsp->TOP__sim));
        Vsim_sim___nba_sequent__TOP__sim__3((&vlSymsp->TOP__sim));
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void Vsim_VexRiscv___nba_sequent__TOP__sim__VexRiscv__0(Vsim_VexRiscv* vlSelf);
void Vsim_sim___nba_sequent__TOP__sim__4(Vsim_sim* vlSelf);

void Vsim___024root__nba_mtask2(Vsim___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim___024root__nba_mtask2\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Verilated::mtaskId(2);
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vsim_VexRiscv___nba_sequent__TOP__sim__VexRiscv__0((&vlSymsp->TOP__sim__VexRiscv));
        Vsim_sim___nba_sequent__TOP__sim__4((&vlSymsp->TOP__sim));
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void Vsim_sim___nba_sequent__TOP__sim__5(Vsim_sim* vlSelf);
void Vsim_sim___nba_sequent__TOP__sim__6(Vsim_sim* vlSelf);

void Vsim___024root__nba_mtask3(Vsim___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim___024root__nba_mtask3\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Verilated::mtaskId(3);
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vsim_sim___nba_sequent__TOP__sim__5((&vlSymsp->TOP__sim));
        Vsim_sim___nba_sequent__TOP__sim__6((&vlSymsp->TOP__sim));
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void Vsim_sim___nba_sequent__TOP__sim__7(Vsim_sim* vlSelf);
void Vsim_VexRiscv___nba_sequent__TOP__sim__VexRiscv__1(Vsim_VexRiscv* vlSelf);

void Vsim___024root__nba_mtask4(Vsim___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim___024root__nba_mtask4\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Verilated::mtaskId(4);
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vsim_sim___nba_sequent__TOP__sim__7((&vlSymsp->TOP__sim));
        Vsim_VexRiscv___nba_sequent__TOP__sim__VexRiscv__1((&vlSymsp->TOP__sim__VexRiscv));
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void Vsim_VexRiscv___nba_sequent__TOP__sim__VexRiscv__2(Vsim_VexRiscv* vlSelf);

void Vsim___024root__nba_mtask5(Vsim___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim___024root__nba_mtask5\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Verilated::mtaskId(5);
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vsim_VexRiscv___nba_sequent__TOP__sim__VexRiscv__2((&vlSymsp->TOP__sim__VexRiscv));
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void Vsim_sim___nba_sequent__TOP__sim__8(Vsim_sim* vlSelf);
void Vsim_VexRiscv___nba_sequent__TOP__sim__VexRiscv__3(Vsim_VexRiscv* vlSelf);

void Vsim___024root__nba_mtask6(Vsim___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim___024root__nba_mtask6\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Verilated::mtaskId(6);
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vsim_sim___nba_sequent__TOP__sim__8((&vlSymsp->TOP__sim));
        Vsim_VexRiscv___nba_sequent__TOP__sim__VexRiscv__3((&vlSymsp->TOP__sim__VexRiscv));
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void Vsim_sim___nba_sequent__TOP__sim__9(Vsim_sim* vlSelf);
void Vsim_VexRiscv___nba_sequent__TOP__sim__VexRiscv__4(Vsim_VexRiscv* vlSelf);
void Vsim_VexRiscv___nba_sequent__TOP__sim__VexRiscv__5(Vsim_VexRiscv* vlSelf);

void Vsim___024root__nba_mtask7(Vsim___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim___024root__nba_mtask7\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Verilated::mtaskId(7);
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vsim_sim___nba_sequent__TOP__sim__9((&vlSymsp->TOP__sim));
        Vsim_VexRiscv___nba_sequent__TOP__sim__VexRiscv__4((&vlSymsp->TOP__sim__VexRiscv));
        Vsim_VexRiscv___nba_sequent__TOP__sim__VexRiscv__5((&vlSymsp->TOP__sim__VexRiscv));
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void Vsim_sim___nba_sequent__TOP__sim__10(Vsim_sim* vlSelf);
void Vsim_sim___nba_sequent__TOP__sim__11(Vsim_sim* vlSelf);

void Vsim___024root__nba_mtask8(Vsim___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim___024root__nba_mtask8\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Verilated::mtaskId(8);
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vsim_sim___nba_sequent__TOP__sim__10((&vlSymsp->TOP__sim));
        Vsim_sim___nba_sequent__TOP__sim__11((&vlSymsp->TOP__sim));
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void Vsim_sim___nba_sequent__TOP__sim__12(Vsim_sim* vlSelf);
void Vsim_VexRiscv___nba_sequent__TOP__sim__VexRiscv__6(Vsim_VexRiscv* vlSelf);

void Vsim___024root__nba_mtask9(Vsim___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim___024root__nba_mtask9\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Verilated::mtaskId(9);
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vsim_sim___nba_sequent__TOP__sim__12((&vlSymsp->TOP__sim));
        Vsim_VexRiscv___nba_sequent__TOP__sim__VexRiscv__6((&vlSymsp->TOP__sim__VexRiscv));
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void Vsim_VexRiscv___nba_sequent__TOP__sim__VexRiscv__7(Vsim_VexRiscv* vlSelf);
void Vsim_sim___nba_sequent__TOP__sim__13(Vsim_sim* vlSelf);

void Vsim___024root__nba_mtask10(Vsim___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim___024root__nba_mtask10\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Verilated::mtaskId(10);
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vsim_VexRiscv___nba_sequent__TOP__sim__VexRiscv__7((&vlSymsp->TOP__sim__VexRiscv));
        Vsim_sim___nba_sequent__TOP__sim__13((&vlSymsp->TOP__sim));
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void Vsim_sim___nba_sequent__TOP__sim__14(Vsim_sim* vlSelf);

void Vsim___024root__nba_mtask11(Vsim___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim___024root__nba_mtask11\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Verilated::mtaskId(11);
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vsim_sim___nba_sequent__TOP__sim__14((&vlSymsp->TOP__sim));
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void Vsim_VexRiscv___nba_sequent__TOP__sim__VexRiscv__8(Vsim_VexRiscv* vlSelf);
void Vsim_sim___nba_sequent__TOP__sim__15(Vsim_sim* vlSelf);

void Vsim___024root__nba_mtask12(Vsim___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim___024root__nba_mtask12\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Verilated::mtaskId(12);
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vsim_VexRiscv___nba_sequent__TOP__sim__VexRiscv__8((&vlSymsp->TOP__sim__VexRiscv));
        Vsim_sim___nba_sequent__TOP__sim__15((&vlSymsp->TOP__sim));
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void Vsim_VexRiscv___nba_sequent__TOP__sim__VexRiscv__9(Vsim_VexRiscv* vlSelf);

void Vsim___024root__nba_mtask13(Vsim___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim___024root__nba_mtask13\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Verilated::mtaskId(13);
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vsim_VexRiscv___nba_sequent__TOP__sim__VexRiscv__9((&vlSymsp->TOP__sim__VexRiscv));
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void Vsim_VexRiscv___nba_sequent__TOP__sim__VexRiscv__10(Vsim_VexRiscv* vlSelf);

void Vsim___024root__nba_mtask14(Vsim___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim___024root__nba_mtask14\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Verilated::mtaskId(14);
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vsim_VexRiscv___nba_sequent__TOP__sim__VexRiscv__10((&vlSymsp->TOP__sim__VexRiscv));
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void Vsim_sim___nba_sequent__TOP__sim__16(Vsim_sim* vlSelf);
void Vsim_VexRiscv___nba_sequent__TOP__sim__VexRiscv__11(Vsim_VexRiscv* vlSelf);

void Vsim___024root__nba_mtask15(Vsim___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim___024root__nba_mtask15\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Verilated::mtaskId(15);
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vsim_sim___nba_sequent__TOP__sim__16((&vlSymsp->TOP__sim));
        Vsim_VexRiscv___nba_sequent__TOP__sim__VexRiscv__11((&vlSymsp->TOP__sim__VexRiscv));
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void Vsim_VexRiscv___nba_sequent__TOP__sim__VexRiscv__12(Vsim_VexRiscv* vlSelf);
void Vsim_sim___nba_sequent__TOP__sim__17(Vsim_sim* vlSelf);

void Vsim___024root__nba_mtask16(Vsim___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim___024root__nba_mtask16\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Verilated::mtaskId(16);
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vsim_VexRiscv___nba_sequent__TOP__sim__VexRiscv__12((&vlSymsp->TOP__sim__VexRiscv));
        Vsim_sim___nba_sequent__TOP__sim__17((&vlSymsp->TOP__sim));
        Vsim___024root___nba_sequent__TOP__0(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void Vsim_VexRiscv___nba_sequent__TOP__sim__VexRiscv__13(Vsim_VexRiscv* vlSelf);

void Vsim___024root__nba_mtask17(Vsim___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim___024root__nba_mtask17\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Verilated::mtaskId(17);
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vsim_VexRiscv___nba_sequent__TOP__sim__VexRiscv__13((&vlSymsp->TOP__sim__VexRiscv));
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void Vsim_sim___nba_sequent__TOP__sim__18(Vsim_sim* vlSelf);

void Vsim___024root__nba_mtask18(Vsim___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim___024root__nba_mtask18\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Verilated::mtaskId(18);
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vsim_sim___nba_sequent__TOP__sim__18((&vlSymsp->TOP__sim));
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void Vsim_sim___nba_sequent__TOP__sim__19(Vsim_sim* vlSelf);
void Vsim_sim___nba_sequent__TOP__sim__20(Vsim_sim* vlSelf);

void Vsim___024root__nba_mtask19(Vsim___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim___024root__nba_mtask19\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Verilated::mtaskId(19);
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vsim_sim___nba_sequent__TOP__sim__19((&vlSymsp->TOP__sim));
        Vsim_sim___nba_sequent__TOP__sim__20((&vlSymsp->TOP__sim));
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void Vsim_VexRiscv___nba_sequent__TOP__sim__VexRiscv__14(Vsim_VexRiscv* vlSelf);
void Vsim_sim___nba_sequent__TOP__sim__21(Vsim_sim* vlSelf);

void Vsim___024root__nba_mtask20(Vsim___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim___024root__nba_mtask20\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Verilated::mtaskId(20);
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vsim_VexRiscv___nba_sequent__TOP__sim__VexRiscv__14((&vlSymsp->TOP__sim__VexRiscv));
        Vsim_sim___nba_sequent__TOP__sim__21((&vlSymsp->TOP__sim));
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void Vsim_sim___nba_sequent__TOP__sim__22(Vsim_sim* vlSelf);
void Vsim_sim___nba_sequent__TOP__sim__23(Vsim_sim* vlSelf);
void Vsim_VexRiscv___nba_sequent__TOP__sim__VexRiscv__15(Vsim_VexRiscv* vlSelf);

void Vsim___024root__nba_mtask21(Vsim___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim___024root__nba_mtask21\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Verilated::mtaskId(21);
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vsim_sim___nba_sequent__TOP__sim__22((&vlSymsp->TOP__sim));
        Vsim_sim___nba_sequent__TOP__sim__23((&vlSymsp->TOP__sim));
        Vsim_VexRiscv___nba_sequent__TOP__sim__VexRiscv__15((&vlSymsp->TOP__sim__VexRiscv));
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void Vsim_VexRiscv___nba_sequent__TOP__sim__VexRiscv__16(Vsim_VexRiscv* vlSelf);

void Vsim___024root__nba_mtask22(Vsim___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim___024root__nba_mtask22\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Verilated::mtaskId(22);
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vsim_VexRiscv___nba_sequent__TOP__sim__VexRiscv__16((&vlSymsp->TOP__sim__VexRiscv));
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void Vsim_sim___nba_sequent__TOP__sim__24(Vsim_sim* vlSelf);

void Vsim___024root__nba_mtask23(Vsim___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim___024root__nba_mtask23\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Verilated::mtaskId(23);
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vsim_sim___nba_sequent__TOP__sim__24((&vlSymsp->TOP__sim));
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void Vsim_VexRiscv___nba_sequent__TOP__sim__VexRiscv__17(Vsim_VexRiscv* vlSelf);
void Vsim_VexRiscv___nba_sequent__TOP__sim__VexRiscv__18(Vsim_VexRiscv* vlSelf);

void Vsim___024root__nba_mtask24(Vsim___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim___024root__nba_mtask24\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Verilated::mtaskId(24);
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vsim_VexRiscv___nba_sequent__TOP__sim__VexRiscv__17((&vlSymsp->TOP__sim__VexRiscv));
        Vsim_VexRiscv___nba_sequent__TOP__sim__VexRiscv__18((&vlSymsp->TOP__sim__VexRiscv));
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void Vsim_VexRiscv___nba_sequent__TOP__sim__VexRiscv__19(Vsim_VexRiscv* vlSelf);

void Vsim___024root__nba_mtask25(Vsim___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim___024root__nba_mtask25\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Verilated::mtaskId(25);
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vsim_VexRiscv___nba_sequent__TOP__sim__VexRiscv__19((&vlSymsp->TOP__sim__VexRiscv));
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void Vsim_sim___nba_sequent__TOP__sim__25(Vsim_sim* vlSelf);

void Vsim___024root__nba_mtask26(Vsim___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim___024root__nba_mtask26\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Verilated::mtaskId(26);
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vsim_sim___nba_sequent__TOP__sim__25((&vlSymsp->TOP__sim));
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void Vsim_VexRiscv___nba_sequent__TOP__sim__VexRiscv__20(Vsim_VexRiscv* vlSelf);
void Vsim_sim___nba_sequent__TOP__sim__26(Vsim_sim* vlSelf);

void Vsim___024root__nba_mtask27(Vsim___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim___024root__nba_mtask27\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Verilated::mtaskId(27);
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vsim_VexRiscv___nba_sequent__TOP__sim__VexRiscv__20((&vlSymsp->TOP__sim__VexRiscv));
        Vsim_sim___nba_sequent__TOP__sim__26((&vlSymsp->TOP__sim));
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void Vsim_VexRiscv___nba_sequent__TOP__sim__VexRiscv__21(Vsim_VexRiscv* vlSelf);
void Vsim_sim___nba_sequent__TOP__sim__27(Vsim_sim* vlSelf);

void Vsim___024root__nba_mtask28(Vsim___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim___024root__nba_mtask28\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Verilated::mtaskId(28);
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vsim_VexRiscv___nba_sequent__TOP__sim__VexRiscv__21((&vlSymsp->TOP__sim__VexRiscv));
        Vsim_sim___nba_sequent__TOP__sim__27((&vlSymsp->TOP__sim));
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void Vsim_sim___nba_sequent__TOP__sim__28(Vsim_sim* vlSelf);

void Vsim___024root__nba_mtask29(Vsim___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim___024root__nba_mtask29\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Verilated::mtaskId(29);
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vsim_sim___nba_sequent__TOP__sim__28((&vlSymsp->TOP__sim));
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void Vsim_sim___nba_sequent__TOP__sim__29(Vsim_sim* vlSelf);
void Vsim_sim___nba_sequent__TOP__sim__30(Vsim_sim* vlSelf);

void Vsim___024root__nba_mtask30(Vsim___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim___024root__nba_mtask30\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Verilated::mtaskId(30);
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vsim_sim___nba_sequent__TOP__sim__29((&vlSymsp->TOP__sim));
        Vsim_sim___nba_sequent__TOP__sim__30((&vlSymsp->TOP__sim));
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void Vsim_sim___nba_sequent__TOP__sim__31(Vsim_sim* vlSelf);
void Vsim_sim___nba_sequent__TOP__sim__32(Vsim_sim* vlSelf);

void Vsim___024root__nba_mtask31(Vsim___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim___024root__nba_mtask31\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Verilated::mtaskId(31);
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vsim_sim___nba_sequent__TOP__sim__31((&vlSymsp->TOP__sim));
        Vsim_sim___nba_sequent__TOP__sim__32((&vlSymsp->TOP__sim));
        Vsim___024root___nba_sequent__TOP__1(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void Vsim_VexRiscv___nba_sequent__TOP__sim__VexRiscv__22(Vsim_VexRiscv* vlSelf);

void Vsim___024root__nba_mtask32(Vsim___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim___024root__nba_mtask32\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Verilated::mtaskId(32);
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vsim_VexRiscv___nba_sequent__TOP__sim__VexRiscv__22((&vlSymsp->TOP__sim__VexRiscv));
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void Vsim_VexRiscv___nba_sequent__TOP__sim__VexRiscv__23(Vsim_VexRiscv* vlSelf);
void Vsim_sim___nba_sequent__TOP__sim__33(Vsim_sim* vlSelf);

void Vsim___024root__nba_mtask33(Vsim___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim___024root__nba_mtask33\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Verilated::mtaskId(33);
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vsim_VexRiscv___nba_sequent__TOP__sim__VexRiscv__23((&vlSymsp->TOP__sim__VexRiscv));
        Vsim_sim___nba_sequent__TOP__sim__33((&vlSymsp->TOP__sim));
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void Vsim_sim___nba_sequent__TOP__sim__34(Vsim_sim* vlSelf);
void Vsim_VexRiscv___nba_sequent__TOP__sim__VexRiscv__24(Vsim_VexRiscv* vlSelf);

void Vsim___024root__nba_mtask34(Vsim___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim___024root__nba_mtask34\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Verilated::mtaskId(34);
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vsim_sim___nba_sequent__TOP__sim__34((&vlSymsp->TOP__sim));
        Vsim_VexRiscv___nba_sequent__TOP__sim__VexRiscv__24((&vlSymsp->TOP__sim__VexRiscv));
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void Vsim___024root____Vthread__nba__0(void* voidSelf, bool even_cycle) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim___024root____Vthread__nba__0\n"); );
    // Body
    Vsim___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vsim___024root*>(voidSelf);
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    Vsim___024root__nba_mtask3(vlSelf);
    vlSelf->__Vm_mtaskstate_15.signalUpstreamDone(even_cycle);
    Vsim___024root__nba_mtask1(vlSelf);
    vlSelf->__Vm_mtaskstate_11.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_12.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_15.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_19.waitUntilUpstreamDone(even_cycle);
    Vsim___024root__nba_mtask19(vlSelf);
    vlSelf->__Vm_mtaskstate_23.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_26.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_20.waitUntilUpstreamDone(even_cycle);
    Vsim___024root__nba_mtask20(vlSelf);
    vlSelf->__Vm_mtaskstate_21.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_24.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_27.waitUntilUpstreamDone(even_cycle);
    Vsim___024root__nba_mtask27(vlSelf);
    vlSelf->__Vm_mtaskstate_28.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_31.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_32.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_34.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_22.waitUntilUpstreamDone(even_cycle);
    Vsim___024root__nba_mtask22(vlSelf);
    vlSelf->__Vm_mtaskstate_25.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_28.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_32.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_34.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_29.waitUntilUpstreamDone(even_cycle);
    Vsim___024root__nba_mtask29(vlSelf);
    vlSelf->__Vm_mtaskstate_33.waitUntilUpstreamDone(even_cycle);
    Vsim___024root__nba_mtask33(vlSelf);
    vlSelf->__Vm_mtaskstate_final__nba.signalUpstreamDone(even_cycle);
}

void Vsim___024root____Vthread__nba__1(void* voidSelf, bool even_cycle) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim___024root____Vthread__nba__1\n"); );
    // Body
    Vsim___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vsim___024root*>(voidSelf);
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    Vsim___024root__nba_mtask2(vlSelf);
    vlSelf->__Vm_mtaskstate_13.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_15.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_17.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_19.signalUpstreamDone(even_cycle);
    Vsim___024root__nba_mtask7(vlSelf);
    vlSelf->__Vm_mtaskstate_15.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_17.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_20.signalUpstreamDone(even_cycle);
    Vsim___024root__nba_mtask0(vlSelf);
    vlSelf->__Vm_mtaskstate_27.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_30.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_12.waitUntilUpstreamDone(even_cycle);
    Vsim___024root__nba_mtask12(vlSelf);
    vlSelf->__Vm_mtaskstate_23.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_26.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_27.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_14.waitUntilUpstreamDone(even_cycle);
    Vsim___024root__nba_mtask14(vlSelf);
    vlSelf->__Vm_mtaskstate_22.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_24.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_27.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_18.waitUntilUpstreamDone(even_cycle);
    Vsim___024root__nba_mtask18(vlSelf);
    vlSelf->__Vm_mtaskstate_29.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_30.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_31.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_34.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_21.waitUntilUpstreamDone(even_cycle);
    Vsim___024root__nba_mtask21(vlSelf);
    vlSelf->__Vm_mtaskstate_28.waitUntilUpstreamDone(even_cycle);
    Vsim___024root__nba_mtask28(vlSelf);
    vlSelf->__Vm_mtaskstate_25.waitUntilUpstreamDone(even_cycle);
    Vsim___024root__nba_mtask25(vlSelf);
    vlSelf->__Vm_mtaskstate_final__nba.signalUpstreamDone(even_cycle);
}

void Vsim___024root____Vthread__nba__2(void* voidSelf, bool even_cycle) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim___024root____Vthread__nba__2\n"); );
    // Body
    Vsim___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vsim___024root*>(voidSelf);
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    Vsim___024root__nba_mtask4(vlSelf);
    vlSelf->__Vm_mtaskstate_12.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_13.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_15.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_17.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_19.signalUpstreamDone(even_cycle);
    Vsim___024root__nba_mtask8(vlSelf);
    vlSelf->__Vm_mtaskstate_12.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_11.waitUntilUpstreamDone(even_cycle);
    Vsim___024root__nba_mtask11(vlSelf);
    vlSelf->__Vm_mtaskstate_21.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_23.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_27.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_29.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_16.waitUntilUpstreamDone(even_cycle);
    Vsim___024root__nba_mtask16(vlSelf);
    vlSelf->__Vm_mtaskstate_18.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_21.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_22.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_24.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_26.waitUntilUpstreamDone(even_cycle);
    Vsim___024root__nba_mtask26(vlSelf);
    vlSelf->__Vm_mtaskstate_29.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_30.waitUntilUpstreamDone(even_cycle);
    Vsim___024root__nba_mtask30(vlSelf);
    vlSelf->__Vm_mtaskstate_33.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_31.waitUntilUpstreamDone(even_cycle);
    Vsim___024root__nba_mtask31(vlSelf);
    vlSelf->__Vm_mtaskstate_34.waitUntilUpstreamDone(even_cycle);
    Vsim___024root__nba_mtask34(vlSelf);
    vlSelf->__Vm_mtaskstate_final__nba.signalUpstreamDone(even_cycle);
}

void Vsim___024root____Vthread__nba__3(void* voidSelf, bool even_cycle) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim___024root____Vthread__nba__3\n"); );
    // Body
    Vsim___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vsim___024root*>(voidSelf);
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    Vsim___024root__nba_mtask10(vlSelf);
    vlSelf->__Vm_mtaskstate_12.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_19.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_20.signalUpstreamDone(even_cycle);
    Vsim___024root__nba_mtask9(vlSelf);
    vlSelf->__Vm_mtaskstate_11.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_12.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_14.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_19.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_20.signalUpstreamDone(even_cycle);
    Vsim___024root__nba_mtask6(vlSelf);
    vlSelf->__Vm_mtaskstate_12.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_14.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_20.signalUpstreamDone(even_cycle);
    Vsim___024root__nba_mtask5(vlSelf);
    vlSelf->__Vm_mtaskstate_16.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_13.waitUntilUpstreamDone(even_cycle);
    Vsim___024root__nba_mtask13(vlSelf);
    vlSelf->__Vm_mtaskstate_14.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_20.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_15.waitUntilUpstreamDone(even_cycle);
    Vsim___024root__nba_mtask15(vlSelf);
    vlSelf->__Vm_mtaskstate_21.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_26.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_31.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_17.waitUntilUpstreamDone(even_cycle);
    Vsim___024root__nba_mtask17(vlSelf);
    vlSelf->__Vm_mtaskstate_22.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_23.waitUntilUpstreamDone(even_cycle);
    Vsim___024root__nba_mtask23(vlSelf);
    vlSelf->__Vm_mtaskstate_28.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_30.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_31.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_34.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_24.waitUntilUpstreamDone(even_cycle);
    Vsim___024root__nba_mtask24(vlSelf);
    vlSelf->__Vm_mtaskstate_25.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_33.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_34.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_32.waitUntilUpstreamDone(even_cycle);
    Vsim___024root__nba_mtask32(vlSelf);
    vlSelf->__Vm_mtaskstate_final__nba.signalUpstreamDone(even_cycle);
}
