// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vsim.h for the primary calling header

#include "Vsim__pch.h"
#include "Vsim__Syms.h"
#include "Vsim_sim.h"

VL_INLINE_OPT void Vsim_sim___ico_sequent__TOP__sim__0(Vsim_sim* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vsim_sim___ico_sequent__TOP__sim__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__PVT__uart_core_tx_fifo_syncfifo_re 
        = ((0U != (IData)(vlSelfRef.__PVT__uart_core_tx_fifo_level0)) 
           & ((~ (IData)(vlSelfRef.__PVT__uart_core_tx_fifo_readable)) 
              | (IData)(vlSymsp->TOP.serial_source_ready)));
    vlSelfRef.__PVT__uart_core_tx_fifo_do_read = ((0U 
                                                   != (IData)(vlSelfRef.__PVT__uart_core_tx_fifo_level0)) 
                                                  & (IData)(vlSelfRef.__PVT__uart_core_tx_fifo_syncfifo_re));
}

VL_INLINE_OPT void Vsim_sim___nba_sequent__TOP__sim__15(Vsim_sim* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vsim_sim___nba_sequent__TOP__sim__15\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__PVT__port_cmd_payload_addr = 0U;
    if (vlSelfRef.__PVT__litedramnativeportconverter_state) {
        vlSelfRef.__PVT__port_cmd_payload_addr = (0xffffffU 
                                                  & (VL_SHIFTL_III(24,24,32, vlSelfRef.__PVT__wishbone_bridge_cmd_addr, 2U) 
                                                     + (IData)(vlSelfRef.__PVT__wishbone_bridge_cmd_count)));
    }
    vlSelfRef.__PVT__sdram_bankmachine2_consume = vlSelfRef.__Vdly__sdram_bankmachine2_consume;
    vlSelfRef.__PVT__sdram_bankmachine1_consume = vlSelfRef.__Vdly__sdram_bankmachine1_consume;
    if (vlSelfRef.__VdlySet__storage_3__v0) {
        vlSelfRef.__PVT__storage_3[vlSelfRef.__VdlyDim0__storage_3__v0] 
            = vlSelfRef.__VdlyVal__storage_3__v0;
    }
    if (vlSelfRef.__VdlySet__storage_4__v0) {
        vlSelfRef.__PVT__storage_4[vlSelfRef.__VdlyDim0__storage_4__v0] 
            = vlSelfRef.__VdlyVal__storage_4__v0;
    }
    vlSelfRef.__PVT__sdram_bankmachine3_level = vlSelfRef.__Vdly__sdram_bankmachine3_level;
    vlSelfRef.__PVT__sdram_bankmachine2_level = vlSelfRef.__Vdly__sdram_bankmachine2_level;
    if (vlSelfRef.__PVT__grant) {
        vlSelfRef.__PVT__rhs_self0 = (0x3fffffffU & 
                                      (((5U == (IData)(vlSymsp->TOP__sim__VexRiscv.__PVT__toplevel_dataCache_1_io_mem_cmd_s2mPipe_rData_size))
                                         ? ((0xffffffe0U 
                                             & vlSymsp->TOP__sim__VexRiscv.__PVT__toplevel_dataCache_1_io_mem_cmd_s2mPipe_rData_address) 
                                            | ((IData)(vlSymsp->TOP__sim__VexRiscv.__PVT___zz_dBusWishbone_ADR) 
                                               << 2U))
                                         : (0xfffffffcU 
                                            & vlSymsp->TOP__sim__VexRiscv.__PVT__toplevel_dataCache_1_io_mem_cmd_s2mPipe_rData_address)) 
                                       >> 2U));
        vlSelfRef.__PVT__rhs_self1 = vlSymsp->TOP__sim__VexRiscv.__PVT__toplevel_dataCache_1_io_mem_cmd_s2mPipe_rData_data;
        vlSelfRef.__PVT__rhs_self2 = ((IData)(vlSymsp->TOP__sim__VexRiscv.__PVT__toplevel_dataCache_1_io_mem_cmd_s2mPipe_rData_wr)
                                       ? (IData)(vlSymsp->TOP__sim__VexRiscv.__PVT__toplevel_dataCache_1_io_mem_cmd_s2mPipe_rData_mask)
                                       : 0xfU);
        vlSelfRef.__PVT__rhs_self4 = vlSymsp->TOP__sim__VexRiscv.__PVT__toplevel_dataCache_1_io_mem_cmd_s2mPipe_rValid;
        vlSelfRef.__PVT__rhs_self3 = vlSymsp->TOP__sim__VexRiscv.__PVT__toplevel_dataCache_1_io_mem_cmd_s2mPipe_rValid;
    } else {
        vlSelfRef.__PVT__rhs_self0 = (0x3fffffffU & 
                                      ((0x3ffffff8U 
                                        & (vlSymsp->TOP__sim__VexRiscv.__PVT__IBusCachedPlugin_cache__DOT__lineLoader_address 
                                           >> 2U)) 
                                       | (IData)(vlSymsp->TOP__sim__VexRiscv.__PVT___zz_iBusWishbone_ADR)));
        vlSelfRef.__PVT__rhs_self1 = 0U;
        vlSelfRef.__PVT__rhs_self2 = 0xfU;
        vlSelfRef.__PVT__rhs_self4 = vlSymsp->TOP__sim__VexRiscv.__PVT__iBusWishbone_STB;
        vlSelfRef.__PVT__rhs_self3 = vlSymsp->TOP__sim__VexRiscv.__PVT__iBusWishbone_CYC;
    }
    vlSelfRef.__PVT__rhs_self5 = ((IData)(vlSelfRef.__PVT__grant) 
                                  && (IData)(vlSymsp->TOP__sim__VexRiscv.__PVT__toplevel_dataCache_1_io_mem_cmd_s2mPipe_rData_wr));
    vlSelfRef.__PVT__request = (((IData)(vlSymsp->TOP__sim__VexRiscv.__PVT__toplevel_dataCache_1_io_mem_cmd_s2mPipe_rValid) 
                                 << 1U) | (IData)(vlSymsp->TOP__sim__VexRiscv.__PVT__iBusWishbone_CYC));
    if (vlSelfRef.__PVT__interface1_adr_next_value_ce1) {
        vlSelfRef.__PVT__interface1_adr = vlSelfRef.__PVT__interface1_adr_next_value1;
    }
    if (vlSelfRef.__PVT__csr_bankarray_csrbank1_dfii_pi0_command_re) {
        vlSelfRef.__PVT__sdram_command_storage = (0xffU 
                                                  & vlSelfRef.__PVT__interface1_dat_w);
    }
    if (vlSelfRef.__PVT__csr_bankarray_csrbank1_dfii_control_re) {
        vlSelfRef.__PVT__sdram_storage = (0xfU & vlSelfRef.__PVT__interface1_dat_w);
    }
    if (vlSelfRef.__PVT__int_rst) {
        vlSelfRef.__PVT__sdram_command_storage = 0U;
        vlSelfRef.__PVT__sdram_storage = 1U;
    }
    vlSelfRef.__PVT__sdram_bankmachine3_syncfifo3_writable 
        = (8U != (IData)(vlSelfRef.__PVT__sdram_bankmachine3_level));
    vlSelfRef.__PVT__sdram_interface_bank3_lock = (
                                                   (0U 
                                                    != (IData)(vlSelfRef.__PVT__sdram_bankmachine3_level)) 
                                                   | (IData)(vlSelfRef.__PVT__sdram_bankmachine3_pipe_valid_source_valid));
    vlSelfRef.__PVT__sdram_interface_bank2_lock = (
                                                   (0U 
                                                    != (IData)(vlSelfRef.__PVT__sdram_bankmachine2_level)) 
                                                   | (IData)(vlSelfRef.__PVT__sdram_bankmachine2_pipe_valid_source_valid));
    vlSelfRef.__PVT__slave_sel = ((((0xf000U == (0xffffU 
                                                 & (vlSelfRef.__PVT__rhs_self0 
                                                    >> 0xeU))) 
                                    << 3U) | ((0x10U 
                                               == (0x3fU 
                                                   & (vlSelfRef.__PVT__rhs_self0 
                                                      >> 0x18U))) 
                                              << 2U)) 
                                  | (((0x8000U == (0x7ffffU 
                                                   & (vlSelfRef.__PVT__rhs_self0 
                                                      >> 0xbU))) 
                                      << 1U) | (0U 
                                                == 
                                                (0x7fffU 
                                                 & (vlSelfRef.__PVT__rhs_self0 
                                                    >> 0xfU)))));
    vlSelfRef.__VdfgExtracted_h70ad6d96__0 = ((0x1fffffU 
                                               & vlSelfRef.__PVT__tag_mem_dat0) 
                                              == (0x7ffffU 
                                                  & (vlSelfRef.__PVT__rhs_self0 
                                                     >> 0xbU)));
    vlSelfRef.__PVT__wb_sdram_cyc = ((IData)(vlSelfRef.__PVT__rhs_self3) 
                                     & ((IData)(vlSelfRef.__PVT__slave_sel) 
                                        >> 2U));
    vlSelfRef.__VdfgExtracted_h21ee91e4__0 = ((IData)(vlSelfRef.__PVT__rhs_self3) 
                                              & (((IData)(vlSelfRef.__PVT__slave_sel) 
                                                  >> 3U) 
                                                 & (IData)(vlSelfRef.__PVT__rhs_self4)));
    vlSelfRef.__PVT__wb_sdram_ack = 0U;
    if ((1U == (IData)(vlSelfRef.__PVT__fullmemorywe_state))) {
        if (vlSelfRef.__VdfgExtracted_h70ad6d96__0) {
            vlSelfRef.__PVT__wb_sdram_ack = 1U;
        }
    }
    vlSelfRef.__VdfgExtracted_h068ca3f8__0 = (IData)(
                                                     (0x402U 
                                                      == (IData)(vlSelfRef.__PVT__interface1_adr)));
    vlSelfRef.__PVT__sdram_command_issue_re = 0U;
    if (vlSelfRef.__VdfgExtracted_h068ca3f8__0) {
        vlSelfRef.__PVT__sdram_command_issue_re = vlSelfRef.__PVT__interface1_we;
    }
}

VL_INLINE_OPT void Vsim_sim___nba_sequent__TOP__sim__17(Vsim_sim* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vsim_sim___nba_sequent__TOP__sim__17\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*3:0*/ __Vdly__uart_core_tx_fifo_consume;
    __Vdly__uart_core_tx_fifo_consume = 0;
    SData/*9:0*/ __VdlyVal__storage__v0;
    __VdlyVal__storage__v0 = 0;
    CData/*3:0*/ __VdlyDim0__storage__v0;
    __VdlyDim0__storage__v0 = 0;
    CData/*0:0*/ __VdlySet__storage__v0;
    __VdlySet__storage__v0 = 0;
    // Body
    vlSelfRef.__VdlySet__storage_1__v0 = 0U;
    __VdlySet__storage__v0 = 0U;
    __Vdly__uart_core_tx_fifo_consume = vlSelfRef.__PVT__uart_core_tx_fifo_consume;
    vlSelfRef.__Vdly__uart_core_rx_fifo_level0 = vlSelfRef.__PVT__uart_core_rx_fifo_level0;
    vlSelfRef.__Vdly__uart_core_tx_fifo_level0 = vlSelfRef.__PVT__uart_core_tx_fifo_level0;
    if (vlSelfRef.__VdlySet__data_mem_grain4__v0) {
        vlSelfRef.__PVT__data_mem_grain4[vlSelfRef.__VdlyDim0__data_mem_grain4__v0] 
            = vlSelfRef.__VdlyVal__data_mem_grain4__v0;
    }
    if (((IData)(vlSymsp->TOP.serial_sink_valid) & 
         (0x10U != (IData)(vlSelfRef.__PVT__uart_core_rx_fifo_level0)))) {
        vlSelfRef.__VdlyVal__storage_1__v0 = vlSymsp->TOP.serial_sink_data;
        vlSelfRef.__VdlyDim0__storage_1__v0 = vlSelfRef.__PVT__uart_core_rx_fifo_wrport_adr;
        vlSelfRef.__VdlySet__storage_1__v0 = 1U;
        vlSelfRef.__PVT__uart_core_rx_fifo_produce 
            = (0xfU & ((IData)(1U) + (IData)(vlSelfRef.__PVT__uart_core_rx_fifo_produce)));
    }
    if (((IData)(vlSelfRef.__PVT__uart_core_rxtx_re) 
         & (0x10U != (IData)(vlSelfRef.__PVT__uart_core_tx_fifo_level0)))) {
        __VdlyVal__storage__v0 = (0xffU & vlSelfRef.__PVT__interface1_dat_w);
        __VdlyDim0__storage__v0 = vlSelfRef.__PVT__uart_core_tx_fifo_wrport_adr;
        __VdlySet__storage__v0 = 1U;
        vlSelfRef.__PVT__uart_core_tx_fifo_produce 
            = (0xfU & ((IData)(1U) + (IData)(vlSelfRef.__PVT__uart_core_tx_fifo_produce)));
    }
    if (vlSelfRef.__PVT__uart_core_tx_fifo_do_read) {
        __Vdly__uart_core_tx_fifo_consume = (0xfU & 
                                             ((IData)(1U) 
                                              + (IData)(vlSelfRef.__PVT__uart_core_tx_fifo_consume)));
        vlSelfRef.__PVT__storage_dat1 = vlSelfRef.__PVT__storage
            [vlSelfRef.__PVT__uart_core_tx_fifo_consume];
    }
    if (((IData)(vlSymsp->TOP.serial_sink_valid) & (IData)(vlSelfRef.serial_sink_ready))) {
        if ((1U & (~ (IData)(vlSelfRef.__PVT__uart_core_rx_fifo_do_read)))) {
            vlSelfRef.__Vdly__uart_core_rx_fifo_level0 
                = (0x1fU & ((IData)(1U) + (IData)(vlSelfRef.__PVT__uart_core_rx_fifo_level0)));
        }
    } else if (vlSelfRef.__PVT__uart_core_rx_fifo_do_read) {
        vlSelfRef.__Vdly__uart_core_rx_fifo_level0 
            = (0x1fU & ((IData)(vlSelfRef.__PVT__uart_core_rx_fifo_level0) 
                        - (IData)(1U)));
    }
    if (((IData)(vlSelfRef.__PVT__uart_core_rxtx_re) 
         & (IData)(vlSelfRef.__PVT__uart_core_tx_fifo_syncfifo_writable))) {
        if ((1U & (~ (IData)(vlSelfRef.__PVT__uart_core_tx_fifo_do_read)))) {
            vlSelfRef.__Vdly__uart_core_tx_fifo_level0 
                = (0x1fU & ((IData)(1U) + (IData)(vlSelfRef.__PVT__uart_core_tx_fifo_level0)));
        }
    } else if (vlSelfRef.__PVT__uart_core_tx_fifo_do_read) {
        vlSelfRef.__Vdly__uart_core_tx_fifo_level0 
            = (0x1fU & ((IData)(vlSelfRef.__PVT__uart_core_tx_fifo_level0) 
                        - (IData)(1U)));
    }
    if (vlSelfRef.__PVT__csr_bankarray_csrbank2_ev_pending_re) {
        vlSelfRef.__PVT__timer_pending_wr_stb = 1U;
        vlSelfRef.__PVT__timer_pending_wr_data = (1U 
                                                  & vlSelfRef.__PVT__interface1_dat_w);
    } else {
        vlSelfRef.__PVT__timer_pending_wr_stb = 0U;
    }
    if (vlSelfRef.__PVT__int_rst) {
        __Vdly__uart_core_tx_fifo_consume = 0U;
        vlSelfRef.__PVT__uart_core_rx_fifo_produce = 0U;
        vlSelfRef.__PVT__uart_core_tx_fifo_produce = 0U;
        vlSelfRef.__Vdly__uart_core_rx_fifo_level0 = 0U;
        vlSelfRef.__Vdly__uart_core_tx_fifo_level0 = 0U;
        vlSelfRef.__PVT__timer_pending_wr_stb = 0U;
        vlSelfRef.__PVT__timer_pending_wr_data = 0U;
    }
    vlSelfRef.__PVT__uart_core_tx_fifo_consume = __Vdly__uart_core_tx_fifo_consume;
    if (__VdlySet__storage__v0) {
        vlSelfRef.__PVT__storage[__VdlyDim0__storage__v0] 
            = __VdlyVal__storage__v0;
    }
    vlSelfRef.__PVT__uart_core_rx_fifo_wrport_adr = vlSelfRef.__PVT__uart_core_rx_fifo_produce;
    vlSelfRef.__PVT__uart_core_tx_fifo_wrport_adr = vlSelfRef.__PVT__uart_core_tx_fifo_produce;
}

VL_INLINE_OPT void Vsim_sim___nba_sequent__TOP__sim__26(Vsim_sim* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vsim_sim___nba_sequent__TOP__sim__26\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__PVT__sdram_slave_p0_rddata = 0U;
    if ((1U & (IData)(vlSelfRef.__PVT__sdram_storage))) {
        vlSelfRef.__PVT__sdram_slave_p0_rddata = vlSelfRef.__PVT__new_banks_read_data3;
        vlSelfRef.__PVT__sdram_master_p0_wrdata_mask 
            = (0xfU & (~ (IData)(vlSelfRef.__PVT__sdram_interface_wdata_we)));
    } else {
        vlSelfRef.__PVT__sdram_master_p0_wrdata_mask = 0U;
    }
    if (vlSelfRef.__PVT__sdram_csr_dfi_p0_rddata_valid) {
        vlSelfRef.__PVT__sdram_rddata_status = vlSelfRef.__PVT__sdram_csr_dfi_p0_rddata;
    }
    if (vlSelfRef.__PVT__uart_core_tx_fifo_syncfifo_re) {
        vlSelfRef.__PVT__uart_core_tx_fifo_readable = 1U;
    } else if (vlSymsp->TOP.serial_source_ready) {
        vlSelfRef.__PVT__uart_core_tx_fifo_readable = 0U;
    }
    if (vlSelfRef.__PVT__csr_bankarray_csrbank2_update_value_re) {
        vlSelfRef.__PVT__timer_update_value_storage 
            = (1U & vlSelfRef.__PVT__interface1_dat_w);
    }
    if (vlSelfRef.__PVT__csr_bankarray_csrbank2_ev_enable_re) {
        vlSelfRef.__PVT__timer_enable_storage = (1U 
                                                 & vlSelfRef.__PVT__interface1_dat_w);
    }
    if (vlSelfRef.__PVT__int_rst) {
        vlSelfRef.__PVT__sdram_rddata_status = 0U;
        vlSelfRef.__PVT__uart_core_tx_fifo_readable = 0U;
        vlSelfRef.__PVT__timer_update_value_storage = 0U;
        vlSelfRef.__PVT__timer_enable_storage = 0U;
    }
    vlSelfRef.__PVT__sdram_csr_dfi_p0_rddata_valid = 0U;
    vlSelfRef.__PVT__sdram_csr_dfi_p0_rddata = 0U;
    if ((1U & (~ (IData)(vlSelfRef.__PVT__sdram_storage)))) {
        vlSelfRef.__PVT__sdram_csr_dfi_p0_rddata_valid 
            = vlSelfRef.__PVT__new_banks_read3;
        vlSelfRef.__PVT__sdram_csr_dfi_p0_rddata = vlSelfRef.__PVT__new_banks_read_data3;
    }
}

VL_INLINE_OPT void Vsim_sim___nba_sequent__TOP__sim__31(Vsim_sim* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vsim_sim___nba_sequent__TOP__sim__31\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__PVT__error = 0U;
    if ((0U == vlSelfRef.__PVT__count)) {
        vlSelfRef.__PVT__error = 1U;
    }
    vlSelfRef.serial_sink_ready = (0x10U != (IData)(vlSelfRef.__PVT__uart_core_rx_fifo_level0));
    vlSelfRef.__PVT__uart_core_tx_fifo_syncfifo_writable 
        = (0x10U != (IData)(vlSelfRef.__PVT__uart_core_tx_fifo_level0));
    vlSelfRef.__PVT__uart_core_rx_clear = 0U;
    if (((IData)(vlSelfRef.__PVT__uart_core_pending_wr_stb) 
         & ((IData)(vlSelfRef.__PVT__uart_core_pending_wr_data) 
            >> 1U))) {
        vlSelfRef.__PVT__uart_core_rx_clear = 1U;
    }
    vlSelfRef.__VdfgExtracted_hfa63b9e7__0 = (IData)(
                                                     (0U 
                                                      == (IData)(vlSelfRef.__PVT__interface1_adr)));
    vlSelfRef.__VdfgExtracted_h0695af9d__0 = (IData)(
                                                     (0x400U 
                                                      == (IData)(vlSelfRef.__PVT__interface1_adr)));
    vlSelfRef.__VdfgExtracted_h0693d91c__0 = (IData)(
                                                     (0x401U 
                                                      == (IData)(vlSelfRef.__PVT__interface1_adr)));
    vlSelfRef.__VdfgExtracted_h068d4492__0 = (IData)(
                                                     (0x404U 
                                                      == (IData)(vlSelfRef.__PVT__interface1_adr)));
    vlSelfRef.__VdfgExtracted_hab12ae05__0 = (IData)(
                                                     (0x606U 
                                                      == (IData)(vlSelfRef.__PVT__interface1_adr)));
    vlSelfRef.__VdfgExtracted_hab12797a__0 = (IData)(
                                                     (0x607U 
                                                      == (IData)(vlSelfRef.__PVT__interface1_adr)));
    vlSelfRef.__VdfgExtracted_h0732a053__0 = (IData)(
                                                     (0x800U 
                                                      == (IData)(vlSelfRef.__PVT__interface1_adr)));
    vlSelfRef.__VdfgExtracted_h065a9148__0 = (IData)(
                                                     (0x804U 
                                                      == (IData)(vlSelfRef.__PVT__interface1_adr)));
    vlSelfRef.__VdfgExtracted_h070249af__0 = (IData)(
                                                     (0x805U 
                                                      == (IData)(vlSelfRef.__PVT__interface1_adr)));
    vlSelfRef.__PVT__uart_core_status_status = vlSelfRef.__VdfgExtracted_h82e34e07__0;
    vlSelfRef.__PVT__csr_bankarray_csrbank2_reload_re = 0U;
    if (vlSelfRef.__VdfgExtracted_hab0f99d6__0) {
        vlSelfRef.__PVT__csr_bankarray_csrbank2_reload_re 
            = vlSelfRef.__PVT__interface1_we;
    }
    vlSelfRef.__PVT__data_port_we = 0U;
    if (vlSelfRef.__PVT__write_from_slave) {
        vlSelfRef.__PVT__data_port_dat_w[0U] = vlSelfRef.__PVT__interface_dat_r[0U];
        vlSelfRef.__PVT__data_port_dat_w[1U] = vlSelfRef.__PVT__interface_dat_r[1U];
        vlSelfRef.__PVT__data_port_dat_w[2U] = vlSelfRef.__PVT__interface_dat_r[2U];
        vlSelfRef.__PVT__data_port_dat_w[3U] = vlSelfRef.__PVT__interface_dat_r[3U];
        vlSelfRef.__PVT__data_port_we = 0xffffU;
    } else {
        vlSelfRef.__PVT__data_port_dat_w[0U] = vlSelfRef.__PVT__rhs_self1;
        vlSelfRef.__PVT__data_port_dat_w[1U] = vlSelfRef.__PVT__rhs_self1;
        vlSelfRef.__PVT__data_port_dat_w[2U] = vlSelfRef.__PVT__rhs_self1;
        vlSelfRef.__PVT__data_port_dat_w[3U] = vlSelfRef.__PVT__rhs_self1;
        if (((((IData)(vlSelfRef.__PVT__wb_sdram_cyc) 
               & (IData)(vlSelfRef.__PVT__rhs_self4)) 
              & (IData)(vlSelfRef.__PVT__rhs_self5)) 
             & (IData)(vlSelfRef.__PVT__wb_sdram_ack))) {
            vlSelfRef.__PVT__data_port_we = (((((- (IData)(
                                                           (3U 
                                                            == 
                                                            (3U 
                                                             & vlSelfRef.__PVT__rhs_self0)))) 
                                                & (IData)(vlSelfRef.__PVT__rhs_self2)) 
                                               << 0xcU) 
                                              | (((- (IData)(
                                                             (2U 
                                                              == 
                                                              (3U 
                                                               & vlSelfRef.__PVT__rhs_self0)))) 
                                                  & (IData)(vlSelfRef.__PVT__rhs_self2)) 
                                                 << 8U)) 
                                             | ((((- (IData)(
                                                             (1U 
                                                              == 
                                                              (3U 
                                                               & vlSelfRef.__PVT__rhs_self0)))) 
                                                  & (IData)(vlSelfRef.__PVT__rhs_self2)) 
                                                 << 4U) 
                                                | ((- (IData)(
                                                              (0U 
                                                               == 
                                                               (3U 
                                                                & vlSelfRef.__PVT__rhs_self0)))) 
                                                   & (IData)(vlSelfRef.__PVT__rhs_self2))));
        }
    }
    vlSelfRef.__PVT__bank_write0 = 0U;
    vlSelfRef.__PVT__bank_write_col0 = 0U;
    vlSelfRef.__PVT__bank_write1 = 0U;
    vlSelfRef.__PVT__bank_write_col1 = 0U;
    vlSelfRef.__PVT__bank_write_col2 = 0U;
    vlSelfRef.__PVT__bank_write_col3 = 0U;
    if (vlSelfRef.__PVT__dfiphasemodel_write) {
        vlSelfRef.__PVT__bank_write0 = (0U == (IData)(vlSelfRef.__PVT__sdram_master_p0_bank));
        vlSelfRef.__PVT__bank_write_col0 = (0x1ffU 
                                            & (IData)(vlSelfRef.__PVT__sdram_master_p0_address));
        vlSelfRef.__PVT__bank_write1 = (1U == (IData)(vlSelfRef.__PVT__sdram_master_p0_bank));
        vlSelfRef.__PVT__bank_write_col1 = (0x1ffU 
                                            & (IData)(vlSelfRef.__PVT__sdram_master_p0_address));
        vlSelfRef.__PVT__bank_write_col2 = (0x1ffU 
                                            & (IData)(vlSelfRef.__PVT__sdram_master_p0_address));
        vlSelfRef.__PVT__bank_write_col3 = (0x1ffU 
                                            & (IData)(vlSelfRef.__PVT__sdram_master_p0_address));
    }
    vlSelfRef.__PVT__bankmodel0_read_col = 0U;
    vlSelfRef.__PVT__bankmodel2_read_col = 0U;
    vlSelfRef.__PVT__bankmodel3_read_col = 0U;
    vlSelfRef.__PVT__bankmodel2_read = 0U;
    vlSelfRef.__PVT__bankmodel3_read = 0U;
    if (vlSelfRef.__PVT__dfiphasemodel_read) {
        vlSelfRef.__PVT__bankmodel0_read_col = (0x1ffU 
                                                & (IData)(vlSelfRef.__PVT__sdram_master_p0_address));
        vlSelfRef.__PVT__bankmodel2_read_col = (0x1ffU 
                                                & (IData)(vlSelfRef.__PVT__sdram_master_p0_address));
        vlSelfRef.__PVT__bankmodel3_read_col = (0x1ffU 
                                                & (IData)(vlSelfRef.__PVT__sdram_master_p0_address));
        vlSelfRef.__PVT__bankmodel2_read = (2U == (IData)(vlSelfRef.__PVT__sdram_master_p0_bank));
        vlSelfRef.__PVT__bankmodel3_read = (3U == (IData)(vlSelfRef.__PVT__sdram_master_p0_bank));
    }
    if (vlSelfRef.__PVT__uart_core_rx_fifo_do_read) {
        vlSelfRef.__PVT__storage_1_dat1 = vlSelfRef.__PVT__storage_1
            [vlSelfRef.__PVT__uart_core_rx_fifo_consume];
    }
    vlSelfRef.__PVT__uart_core_rx_fifo_syncfifo_re 
        = ((0U != (IData)(vlSelfRef.__PVT__uart_core_rx_fifo_level0)) 
           & ((~ (IData)(vlSelfRef.__PVT__uart_core_rx_fifo_readable)) 
              | (IData)(vlSelfRef.__PVT__uart_core_rx_clear)));
    vlSelfRef.__PVT__uart_core_tx_fifo_syncfifo_re 
        = ((0U != (IData)(vlSelfRef.__PVT__uart_core_tx_fifo_level0)) 
           & ((~ (IData)(vlSelfRef.__PVT__uart_core_tx_fifo_readable)) 
              | (IData)(vlSymsp->TOP.serial_source_ready)));
    if (vlSelfRef.__PVT__interface1_dat_w_next_value_ce0) {
        vlSelfRef.__PVT__interface1_dat_w = vlSelfRef.__PVT__interface1_dat_w_next_value0;
    }
    vlSelfRef.__PVT__sdram_master_p0_wrdata = ((1U 
                                                & (IData)(vlSelfRef.__PVT__sdram_storage))
                                                ? vlSelfRef.__PVT__sdram_interface_wdata
                                                : vlSelfRef.__PVT__sdram_wrdata_storage);
    vlSelfRef.__PVT__csr_bankarray_csrbank0_reset_re = 0U;
    if (vlSelfRef.__VdfgExtracted_hfa63b9e7__0) {
        vlSelfRef.__PVT__csr_bankarray_csrbank0_reset_re 
            = vlSelfRef.__PVT__interface1_we;
    }
    vlSelfRef.__PVT__csr_bankarray_csrbank1_dfii_control_re = 0U;
    if (vlSelfRef.__VdfgExtracted_h0695af9d__0) {
        vlSelfRef.__PVT__csr_bankarray_csrbank1_dfii_control_re 
            = vlSelfRef.__PVT__interface1_we;
    }
    vlSelfRef.__PVT__csr_bankarray_csrbank1_dfii_pi0_command_re = 0U;
    if (vlSelfRef.__VdfgExtracted_h0693d91c__0) {
        vlSelfRef.__PVT__csr_bankarray_csrbank1_dfii_pi0_command_re 
            = vlSelfRef.__PVT__interface1_we;
    }
    vlSelfRef.__PVT__csr_bankarray_csrbank1_dfii_pi0_baddress_re = 0U;
    if (vlSelfRef.__VdfgExtracted_h068d4492__0) {
        vlSelfRef.__PVT__csr_bankarray_csrbank1_dfii_pi0_baddress_re 
            = vlSelfRef.__PVT__interface1_we;
    }
    vlSelfRef.__PVT__csr_bankarray_csrbank2_ev_pending_re = 0U;
    if (vlSelfRef.__VdfgExtracted_hab12ae05__0) {
        vlSelfRef.__PVT__csr_bankarray_csrbank2_ev_pending_re 
            = vlSelfRef.__PVT__interface1_we;
    }
    vlSelfRef.__PVT__csr_bankarray_csrbank2_ev_enable_re = 0U;
    if (vlSelfRef.__VdfgExtracted_hab12797a__0) {
        vlSelfRef.__PVT__csr_bankarray_csrbank2_ev_enable_re 
            = vlSelfRef.__PVT__interface1_we;
    }
    vlSelfRef.__PVT__uart_core_rxtx_re = 0U;
    if (vlSelfRef.__VdfgExtracted_h0732a053__0) {
        vlSelfRef.__PVT__uart_core_rxtx_re = vlSelfRef.__PVT__interface1_we;
    }
    vlSelfRef.__PVT__csr_bankarray_csrbank3_ev_pending_re = 0U;
    if (vlSelfRef.__VdfgExtracted_h065a9148__0) {
        vlSelfRef.__PVT__csr_bankarray_csrbank3_ev_pending_re 
            = vlSelfRef.__PVT__interface1_we;
    }
    vlSelfRef.__PVT__csr_bankarray_csrbank3_ev_enable_re = 0U;
    if (vlSelfRef.__VdfgExtracted_h070249af__0) {
        vlSelfRef.__PVT__csr_bankarray_csrbank3_ev_enable_re 
            = vlSelfRef.__PVT__interface1_we;
    }
}
