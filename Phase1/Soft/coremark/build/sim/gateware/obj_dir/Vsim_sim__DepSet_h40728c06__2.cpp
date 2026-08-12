// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vsim.h for the primary calling header

#include "Vsim__pch.h"
#include "Vsim_sim.h"

extern const VlUnpacked<CData/*0:0*/, 512> Vsim__ConstPool__TABLE_h15d4e3c2_0;
extern const VlUnpacked<CData/*0:0*/, 512> Vsim__ConstPool__TABLE_hfc5da6f3_0;
extern const VlUnpacked<CData/*0:0*/, 64> Vsim__ConstPool__TABLE_h0ce8a933_0;

VL_INLINE_OPT void Vsim_sim___nba_sequent__TOP__sim__30(Vsim_sim* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vsim_sim___nba_sequent__TOP__sim__30\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    SData/*8:0*/ __Vtableidx48;
    __Vtableidx48 = 0;
    SData/*8:0*/ __Vtableidx49;
    __Vtableidx49 = 0;
    CData/*5:0*/ __Vtableidx67;
    __Vtableidx67 = 0;
    // Body
    __Vtableidx48 = (((((IData)(vlSelfRef.__PVT__sdram_bankmachine3_cmd_ready) 
                        << 8U) | (((IData)(vlSelfRef.__PVT__sdram_bankmachine3_pipe_valid_source_payload_we) 
                                   << 7U) | ((IData)(vlSelfRef.__PVT__sdram_bankmachine3_row_hit) 
                                             << 6U))) 
                      | (((IData)(vlSelfRef.__PVT__sdram_bankmachine3_row_opened) 
                          << 5U) | ((IData)(vlSelfRef.__PVT__sdram_bankmachine3_pipe_valid_source_valid) 
                                    << 4U))) | (((IData)(vlSelfRef.__PVT__sdram_cmd_valid) 
                                                 << 3U) 
                                                | (IData)(vlSelfRef.__PVT__bankmachine3_state)));
    vlSelfRef.__PVT__sdram_bankmachine3_req_wdata_ready 
        = Vsim__ConstPool__TABLE_h15d4e3c2_0[__Vtableidx48];
    __Vtableidx49 = (((((IData)(vlSelfRef.__PVT__sdram_bankmachine3_cmd_ready) 
                        << 8U) | (((IData)(vlSelfRef.__PVT__sdram_bankmachine3_pipe_valid_source_payload_we) 
                                   << 7U) | ((IData)(vlSelfRef.__PVT__sdram_bankmachine3_row_hit) 
                                             << 6U))) 
                      | (((IData)(vlSelfRef.__PVT__sdram_bankmachine3_row_opened) 
                          << 5U) | ((IData)(vlSelfRef.__PVT__sdram_bankmachine3_pipe_valid_source_valid) 
                                    << 4U))) | (((IData)(vlSelfRef.__PVT__sdram_cmd_valid) 
                                                 << 3U) 
                                                | (IData)(vlSelfRef.__PVT__bankmachine3_state)));
    vlSelfRef.__PVT__sdram_bankmachine3_req_rdata_valid 
        = Vsim__ConstPool__TABLE_hfc5da6f3_0[__Vtableidx49];
    vlSelfRef.__PVT__self2 = ((0U != (IData)(vlSelfRef.__PVT__sdram_steerer0)) 
                              && ((1U == (IData)(vlSelfRef.__PVT__sdram_steerer0))
                                   ? (((IData)(vlSelfRef.__PVT__rhs_self14) 
                                       & (IData)(vlSelfRef.__PVT__sdram_choose_req_cmd_ready)) 
                                      & (IData)(vlSelfRef.__PVT__sdram_choose_req_cmd_payload_cas))
                                   : ((2U == (IData)(vlSelfRef.__PVT__sdram_steerer0))
                                       ? (((IData)(vlSelfRef.__PVT__rhs_self14) 
                                           & (IData)(vlSelfRef.__PVT__sdram_choose_req_cmd_ready)) 
                                          & (IData)(vlSelfRef.__PVT__sdram_choose_req_cmd_payload_cas))
                                       : (((IData)(vlSelfRef.__PVT__sdram_cmd_valid) 
                                           & (IData)(vlSelfRef.__PVT__sdram_cmd_ready)) 
                                          & (IData)(vlSelfRef.__PVT__sdram_cmd_payload_cas)))));
    __Vtableidx67 = (((IData)(vlSelfRef.__PVT__sdram_choose_cmd_valids) 
                      << 2U) | (IData)(vlSelfRef.__PVT__sdram_choose_cmd_grant));
    vlSelfRef.__PVT__rhs_self8 = Vsim__ConstPool__TABLE_h0ce8a933_0
        [__Vtableidx67];
    vlSelfRef.__PVT__sdram_bankmachine0_trascon_valid 
        = ((IData)(vlSelfRef.__VdfgRegularize_h328a1436_48_3) 
           & (IData)(vlSelfRef.__PVT__sdram_bankmachine0_row_open));
    vlSelfRef.__PVT__sdram_bankmachine3_trascon_valid 
        = ((IData)(vlSelfRef.__VdfgRegularize_h328a1436_48_0) 
           & (IData)(vlSelfRef.__PVT__sdram_bankmachine3_row_open));
}

VL_INLINE_OPT void Vsim_sim___nba_sequent__TOP__sim__32(Vsim_sim* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vsim_sim___nba_sequent__TOP__sim__32\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__PVT__bankmodel0_write_port_we = 0U;
    vlSelfRef.__PVT__bankmodel0_write_port_adr = 0U;
    vlSelfRef.__PVT__bankmodel1_write_port_we = 0U;
    vlSelfRef.__PVT__bankmodel1_write_port_adr = 0U;
    vlSelfRef.__PVT__bankmodel2_write_port_adr = 0U;
    vlSelfRef.__PVT__bankmodel3_write_port_adr = 0U;
    vlSelfRef.__PVT__bankmodel0_read_port_adr = 0U;
    vlSelfRef.__PVT__bankmodel2_read_port_adr = 0U;
    vlSelfRef.__PVT__bankmodel3_read_port_adr = 0U;
    vlSelfRef.__PVT__uart_core_rx_fifo_consume = vlSelfRef.__Vdly__uart_core_rx_fifo_consume;
    if (vlSelfRef.__VdlySet__storage_1__v0) {
        vlSelfRef.__PVT__storage_1[vlSelfRef.__VdlyDim0__storage_1__v0] 
            = vlSelfRef.__VdlyVal__storage_1__v0;
    }
    vlSelfRef.__PVT__uart_core_rx_fifo_do_read = ((0U 
                                                   != (IData)(vlSelfRef.__PVT__uart_core_rx_fifo_level0)) 
                                                  & (IData)(vlSelfRef.__PVT__uart_core_rx_fifo_syncfifo_re));
    vlSelfRef.__PVT__uart_core_tx_fifo_do_read = ((0U 
                                                   != (IData)(vlSelfRef.__PVT__uart_core_tx_fifo_level0)) 
                                                  & (IData)(vlSelfRef.__PVT__uart_core_tx_fifo_syncfifo_re));
    vlSelfRef.__PVT__interface1_dat_w_next_value_ce0 = 0U;
    vlSelfRef.__PVT__interface1_dat_w_next_value0 = 0U;
    if ((1U != (IData)(vlSelfRef.__PVT__wishbone2csr_state))) {
        if ((2U != (IData)(vlSelfRef.__PVT__wishbone2csr_state))) {
            vlSelfRef.__PVT__interface1_dat_w_next_value_ce0 = 1U;
            vlSelfRef.__PVT__interface1_dat_w_next_value0 
                = vlSelfRef.__PVT__rhs_self1;
        }
    }
    vlSelfRef.__PVT__bankmodel0_write_port_dat_w = 0U;
    vlSelfRef.__PVT__bankmodel1_write_port_dat_w = 0U;
    if (vlSelfRef.__PVT__bankmodel1_active) {
        vlSelfRef.__PVT__bankmodel1_write_port_we = 
            (0xfU & ((~ (IData)(vlSelfRef.__PVT__sdram_master_p0_wrdata_mask)) 
                     & (- (IData)((IData)(vlSelfRef.__PVT__bank_write1)))));
        vlSelfRef.__PVT__bankmodel1_write_port_adr 
            = (0x3fffffU & (VL_SHIFTL_III(22,22,32, (IData)(vlSelfRef.__PVT__bankmodel1_row), 9U) 
                            | (IData)(vlSelfRef.__PVT__bank_write_col1)));
        vlSelfRef.__PVT__bankmodel1_write_port_dat_w 
            = vlSelfRef.__PVT__sdram_master_p0_wrdata;
    }
    vlSelfRef.__PVT__bankmodel2_write_port_dat_w = 0U;
    vlSelfRef.__PVT__bankmodel3_write_port_dat_w = 0U;
    vlSelfRef.__PVT__bankmodel0_read_data = 0U;
    if (vlSelfRef.__PVT__bankmodel0_active) {
        vlSelfRef.__PVT__bankmodel0_write_port_we = 
            (0xfU & ((~ (IData)(vlSelfRef.__PVT__sdram_master_p0_wrdata_mask)) 
                     & (- (IData)((IData)(vlSelfRef.__PVT__bank_write0)))));
        vlSelfRef.__PVT__bankmodel0_write_port_adr 
            = (0x3fffffU & (VL_SHIFTL_III(22,22,32, (IData)(vlSelfRef.__PVT__bankmodel0_row), 9U) 
                            | (IData)(vlSelfRef.__PVT__bank_write_col0)));
        if (vlSelfRef.__PVT__bankmodel0_read) {
            vlSelfRef.__PVT__bankmodel0_read_port_adr 
                = (0x3fffffU & (VL_SHIFTL_III(22,22,32, (IData)(vlSelfRef.__PVT__bankmodel0_row), 9U) 
                                | (IData)(vlSelfRef.__PVT__bankmodel0_read_col)));
            vlSelfRef.__PVT__bankmodel0_read_data = 
                vlSelfRef.__PVT__mem_1[vlSelfRef.__PVT__bankmodel0_read_port_adr];
        }
        vlSelfRef.__PVT__bankmodel0_write_port_dat_w 
            = vlSelfRef.__PVT__sdram_master_p0_wrdata;
    }
    vlSelfRef.__PVT__bankmodel2_read_data = 0U;
    if (vlSelfRef.__PVT__bankmodel2_active) {
        vlSelfRef.__PVT__bankmodel2_write_port_adr 
            = (0x3fffffU & (VL_SHIFTL_III(22,22,32, (IData)(vlSelfRef.__PVT__bankmodel2_row), 9U) 
                            | (IData)(vlSelfRef.__PVT__bank_write_col2)));
        if (vlSelfRef.__PVT__bankmodel2_read) {
            vlSelfRef.__PVT__bankmodel2_read_port_adr 
                = (0x3fffffU & (VL_SHIFTL_III(22,22,32, (IData)(vlSelfRef.__PVT__bankmodel2_row), 9U) 
                                | (IData)(vlSelfRef.__PVT__bankmodel2_read_col)));
            vlSelfRef.__PVT__bankmodel2_read_data = 
                vlSelfRef.__PVT__mem_3[vlSelfRef.__PVT__bankmodel2_read_port_adr];
        }
        vlSelfRef.__PVT__bankmodel2_write_port_dat_w 
            = vlSelfRef.__PVT__sdram_master_p0_wrdata;
    }
    vlSelfRef.__PVT__bankmodel3_read_data = 0U;
    if (vlSelfRef.__PVT__bankmodel3_active) {
        vlSelfRef.__PVT__bankmodel3_write_port_adr 
            = (0x3fffffU & (VL_SHIFTL_III(22,22,32, (IData)(vlSelfRef.__PVT__bankmodel3_row), 9U) 
                            | (IData)(vlSelfRef.__PVT__bank_write_col3)));
        if (vlSelfRef.__PVT__bankmodel3_read) {
            vlSelfRef.__PVT__bankmodel3_read_port_adr 
                = (0x3fffffU & (VL_SHIFTL_III(22,22,32, (IData)(vlSelfRef.__PVT__bankmodel3_row), 9U) 
                                | (IData)(vlSelfRef.__PVT__bankmodel3_read_col)));
            vlSelfRef.__PVT__bankmodel3_read_data = 
                vlSelfRef.__PVT__mem_4[vlSelfRef.__PVT__bankmodel3_read_port_adr];
        }
        vlSelfRef.__PVT__bankmodel3_write_port_dat_w 
            = vlSelfRef.__PVT__sdram_master_p0_wrdata;
    }
}

VL_INLINE_OPT void Vsim_sim___nba_sequent__TOP__sim__33(Vsim_sim* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vsim_sim___nba_sequent__TOP__sim__33\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__PVT__sdram_bankmachine0_pipe_valid_source_ready 
        = ((IData)(vlSelfRef.__PVT__sdram_bankmachine0_req_rdata_valid) 
           | (IData)(vlSelfRef.__PVT__sdram_bankmachine0_req_wdata_ready));
    vlSelfRef.__PVT__sdram_bankmachine1_pipe_valid_source_ready 
        = ((IData)(vlSelfRef.__PVT__sdram_bankmachine1_req_rdata_valid) 
           | (IData)(vlSelfRef.__PVT__sdram_bankmachine1_req_wdata_ready));
    vlSelfRef.__PVT__sdram_bankmachine2_pipe_valid_source_ready 
        = ((IData)(vlSelfRef.__PVT__sdram_bankmachine2_req_rdata_valid) 
           | (IData)(vlSelfRef.__PVT__sdram_bankmachine2_req_wdata_ready));
    vlSelfRef.__PVT__sdram_bankmachine3_pipe_valid_source_ready 
        = ((IData)(vlSelfRef.__PVT__sdram_bankmachine3_req_rdata_valid) 
           | (IData)(vlSelfRef.__PVT__sdram_bankmachine3_req_wdata_ready));
    vlSelfRef.__PVT__sdram_bankmachine0_do_read = (
                                                   (0U 
                                                    != (IData)(vlSelfRef.__PVT__sdram_bankmachine0_level)) 
                                                   & ((~ (IData)(vlSelfRef.__PVT__sdram_bankmachine0_pipe_valid_source_valid)) 
                                                      | (IData)(vlSelfRef.__PVT__sdram_bankmachine0_pipe_valid_source_ready)));
    vlSelfRef.__PVT__sdram_bankmachine1_do_read = (
                                                   (0U 
                                                    != (IData)(vlSelfRef.__PVT__sdram_bankmachine1_level)) 
                                                   & ((~ (IData)(vlSelfRef.__PVT__sdram_bankmachine1_pipe_valid_source_valid)) 
                                                      | (IData)(vlSelfRef.__PVT__sdram_bankmachine1_pipe_valid_source_ready)));
    vlSelfRef.__PVT__sdram_bankmachine2_do_read = (
                                                   (0U 
                                                    != (IData)(vlSelfRef.__PVT__sdram_bankmachine2_level)) 
                                                   & ((~ (IData)(vlSelfRef.__PVT__sdram_bankmachine2_pipe_valid_source_valid)) 
                                                      | (IData)(vlSelfRef.__PVT__sdram_bankmachine2_pipe_valid_source_ready)));
    vlSelfRef.__PVT__sdram_bankmachine3_do_read = (
                                                   (0U 
                                                    != (IData)(vlSelfRef.__PVT__sdram_bankmachine3_level)) 
                                                   & ((~ (IData)(vlSelfRef.__PVT__sdram_bankmachine3_pipe_valid_source_valid)) 
                                                      | (IData)(vlSelfRef.__PVT__sdram_bankmachine3_pipe_valid_source_ready)));
}

VL_INLINE_OPT void Vsim_sim___nba_sequent__TOP__sim__34(Vsim_sim* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vsim_sim___nba_sequent__TOP__sim__34\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__PVT__bus_errors = vlSelfRef.__Vdly__bus_errors;
    vlSelfRef.__PVT__timer_zero_clear = 0U;
    if (((IData)(vlSelfRef.__PVT__timer_pending_wr_stb) 
         & (IData)(vlSelfRef.__PVT__timer_pending_wr_data))) {
        vlSelfRef.__PVT__timer_zero_clear = 1U;
    }
    vlSelfRef.__VdfgExtracted_hab2658e2__0 = (IData)(
                                                     (0x602U 
                                                      == (IData)(vlSelfRef.__PVT__interface1_adr)));
    vlSelfRef.__VdfgExtracted_hab0fbbee__0 = (IData)(
                                                     (0x603U 
                                                      == (IData)(vlSelfRef.__PVT__interface1_adr)));
    vlSelfRef.__PVT__csr_bankarray_csrbank0_scratch_re = 0U;
    if (vlSelfRef.__VdfgExtracted_hfbb6e068__0) {
        vlSelfRef.__PVT__csr_bankarray_csrbank0_scratch_re 
            = vlSelfRef.__PVT__interface1_we;
    }
    vlSelfRef.__PVT__csr_bankarray_csrbank1_dfii_pi0_wrdata_re = 0U;
    if (vlSelfRef.__VdfgExtracted_h069623a7__0) {
        vlSelfRef.__PVT__csr_bankarray_csrbank1_dfii_pi0_wrdata_re 
            = vlSelfRef.__PVT__interface1_we;
    }
    vlSelfRef.__PVT__csr_bankarray_csrbank2_load_re = 0U;
    if (vlSelfRef.__VdfgExtracted_hab133cf9__0) {
        vlSelfRef.__PVT__csr_bankarray_csrbank2_load_re 
            = vlSelfRef.__PVT__interface1_we;
    }
    vlSelfRef.__PVT__timer_value = vlSelfRef.__Vdly__timer_value;
    vlSelfRef.__PVT__uart_core_pending_status = vlSelfRef.__VdfgExtracted_h82e34e07__0;
    vlSelfRef.__PVT__interface0_dat_r = 0U;
    if ((1U != (IData)(vlSelfRef.__PVT__wishbone2csr_state))) {
        if ((2U == (IData)(vlSelfRef.__PVT__wishbone2csr_state))) {
            vlSelfRef.__PVT__interface0_dat_r = (vlSelfRef.__PVT__csr_bankarray_interface0_bank_bus_dat_r 
                                                 | (vlSelfRef.__PVT__csr_bankarray_interface1_bank_bus_dat_r 
                                                    | (vlSelfRef.__PVT__csr_bankarray_interface2_bank_bus_dat_r 
                                                       | (vlSelfRef.__PVT__csr_bankarray_interface3_bank_bus_dat_r 
                                                          | vlSelfRef.__PVT__csr_bankarray_sram_bus_dat_r))));
        }
    }
    vlSelfRef.__PVT__csr_bankarray_csrbank2_en_re = 0U;
    if (vlSelfRef.__VdfgExtracted_hab2658e2__0) {
        vlSelfRef.__PVT__csr_bankarray_csrbank2_en_re 
            = vlSelfRef.__PVT__interface1_we;
    }
    vlSelfRef.__PVT__csr_bankarray_csrbank2_update_value_re = 0U;
    if (vlSelfRef.__VdfgExtracted_hab0fbbee__0) {
        vlSelfRef.__PVT__csr_bankarray_csrbank2_update_value_re 
            = vlSelfRef.__PVT__interface1_we;
    }
    vlSelfRef.__PVT__csr_bankarray_csrbank2_ev_status_w 
        = (0U == vlSelfRef.__PVT__timer_value);
    vlSelfRef.__PVT__interrupt = 0U;
    vlSelfRef.__PVT__interrupt = ((0xfffffffcU & vlSelfRef.__PVT__interrupt) 
                                  | ((((IData)(vlSelfRef.__PVT__timer_enable_storage) 
                                       & (IData)(vlSelfRef.__PVT__timer_zero_pending)) 
                                      << 1U) | (1U 
                                                & (((IData)(vlSelfRef.__PVT__uart_core_pending_status) 
                                                    & (IData)(vlSelfRef.__PVT__uart_core_enable_storage)) 
                                                   | (((IData)(vlSelfRef.__PVT__uart_core_pending_status) 
                                                       & (IData)(vlSelfRef.__PVT__uart_core_enable_storage)) 
                                                      >> 1U)))));
    vlSelfRef.__PVT__int_rst = 0U;
    vlSelfRef.__PVT__shared_dat_r = (((((- (IData)(
                                                   (1U 
                                                    & (IData)(vlSelfRef.__PVT__slave_sel_r)))) 
                                        & vlSelfRef.__PVT__rom_dat0) 
                                       | ((- (IData)(
                                                     (1U 
                                                      & ((IData)(vlSelfRef.__PVT__slave_sel_r) 
                                                         >> 1U)))) 
                                          & vlSelfRef.__PVT__sram
                                          [vlSelfRef.__PVT__sram_adr0])) 
                                      | ((- (IData)(
                                                    (1U 
                                                     & ((IData)(vlSelfRef.__PVT__slave_sel_r) 
                                                        >> 2U)))) 
                                         & vlSelfRef.__PVT__wb_sdram_dat_r)) 
                                     | ((- (IData)(
                                                   (1U 
                                                    & ((IData)(vlSelfRef.__PVT__slave_sel_r) 
                                                       >> 3U)))) 
                                        & vlSelfRef.__PVT__interface0_dat_r));
    if ((0U == vlSelfRef.__PVT__count)) {
        vlSelfRef.__PVT__shared_dat_r = 0xffffffffU;
    }
    vlSelfRef.__Vcellinp__VexRiscv__reset = (((IData)(vlSelfRef.__PVT__int_rst) 
                                              | (IData)(vlSelfRef.__PVT__soc_rst)) 
                                             | ((IData)(vlSelfRef.__PVT__reset_storage) 
                                                >> 1U));
}
