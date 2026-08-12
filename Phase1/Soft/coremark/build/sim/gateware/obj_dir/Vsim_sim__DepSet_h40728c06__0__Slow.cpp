// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vsim.h for the primary calling header

#include "Vsim__pch.h"
#include "Vsim_sim.h"

VL_ATTR_COLD void Vsim_sim___eval_static__TOP__sim__2(Vsim_sim* vlSelf);

VL_ATTR_COLD void Vsim_sim___eval_static__TOP__sim(Vsim_sim* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vsim_sim___eval_static__TOP__sim\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vsim_sim___eval_static__TOP__sim__2(vlSelf);
    vlSelfRef.__PVT__sdram_interface_wdata_we = 0U;
    vlSelfRef.__PVT__sdram_master_p0_address = 0U;
    vlSelfRef.__PVT__sdram_master_p0_bank = 0U;
    vlSelfRef.__PVT__sdram_master_p0_cas_n = 1U;
    vlSelfRef.__PVT__sdram_master_p0_cs_n = 1U;
    vlSelfRef.__PVT__sdram_master_p0_ras_n = 1U;
    vlSelfRef.__PVT__sdram_master_p0_we_n = 1U;
    vlSelfRef.__PVT__sdram_master_p0_wrdata = 0U;
    vlSelfRef.__PVT__sdram_master_p0_wrdata_mask = 0U;
    vlSelfRef.__PVT__sdram_postponer_count = 0U;
    vlSelfRef.__PVT__sdram_postponer_req_o = 0U;
    vlSelfRef.__PVT__sdram_rddata_status = 0U;
    vlSelfRef.__PVT__sdram_sequencer_count = 0U;
    vlSelfRef.__PVT__sdram_sequencer_done1 = 0U;
    vlSelfRef.__PVT__sdram_sequencer_start0 = 0U;
    vlSelfRef.__PVT__sdram_sequencer_trigger = 0U;
    vlSelfRef.__PVT__sdram_slave_p0_rddata = 0U;
    vlSelfRef.__PVT__sdram_steerer0 = 0U;
    vlSelfRef.__PVT__sdram_storage = 1U;
    vlSelfRef.__PVT__sdram_tccdcon_count = 0U;
    vlSelfRef.__PVT__sdram_tccdcon_ready = 0U;
    vlSelfRef.__PVT__sdram_time0 = 0U;
    vlSelfRef.__PVT__sdram_time1 = 0U;
    vlSelfRef.__PVT__sdram_timer_count1 = 0x30dU;
    vlSelfRef.__PVT__sdram_trrdcon_count = 0U;
    vlSelfRef.__PVT__sdram_trrdcon_ready = 0U;
    vlSelfRef.__PVT__sdram_twtrcon_count = 0U;
    vlSelfRef.__PVT__sdram_twtrcon_ready = 0U;
    vlSelfRef.__PVT__sdram_wrdata_storage = 0U;
    vlSelfRef.__PVT__self0 = 0U;
    vlSelfRef.__PVT__self1 = 0U;
    vlSelfRef.__PVT__self2 = 0U;
    vlSelfRef.__PVT__self3 = 0U;
    vlSelfRef.__PVT__self4 = 0U;
    vlSelfRef.__PVT__shared_ack = 0U;
    vlSelfRef.__PVT__shared_dat_r = 0U;
    vlSelfRef.__PVT__simsoc_ram_bus_ack = 0U;
    vlSelfRef.__PVT__slave_sel = 0U;
    vlSelfRef.__PVT__slave_sel_r = 0U;
    vlSelfRef.__PVT__soc_rst = 0U;
    vlSelfRef.__PVT__t_self3 = 0U;
    vlSelfRef.__PVT__t_self4 = 0U;
    vlSelfRef.__PVT__t_self5 = 0U;
    vlSelfRef.__PVT__tag_di_dirty = 0U;
    vlSelfRef.__PVT__tag_port_we = 0U;
    vlSelfRef.__PVT__timer_en_storage = 0U;
    vlSelfRef.__PVT__timer_enable_storage = 0U;
    vlSelfRef.__PVT__timer_load_storage = 0U;
    vlSelfRef.__PVT__timer_pending_wr_data = 0U;
    vlSelfRef.__PVT__timer_pending_wr_stb = 0U;
    vlSelfRef.__PVT__timer_reload_storage = 0U;
    vlSelfRef.__PVT__timer_update_value_storage = 0U;
    vlSelfRef.__PVT__timer_update_value_wr_stb = 0U;
    vlSelfRef.__PVT__timer_value = 0U;
    vlSelfRef.__PVT__timer_value_status = 0U;
    vlSelfRef.__PVT__timer_zero_clear = 0U;
    vlSelfRef.__PVT__timer_zero_pending = 0U;
    vlSelfRef.__PVT__timer_zero_trigger_d = 0U;
    vlSelfRef.__PVT__uart_core_enable_storage = 0U;
    vlSelfRef.__PVT__uart_core_pending_status = 0U;
    vlSelfRef.__PVT__uart_core_pending_wr_data = 0U;
    vlSelfRef.__PVT__uart_core_pending_wr_stb = 0U;
    vlSelfRef.__PVT__uart_core_rx_clear = 0U;
    vlSelfRef.__PVT__uart_core_rx_fifo_consume = 0U;
    vlSelfRef.__PVT__uart_core_rx_fifo_level0 = 0U;
    vlSelfRef.__PVT__uart_core_rx_fifo_produce = 0U;
    vlSelfRef.__PVT__uart_core_rx_fifo_readable = 0U;
    vlSelfRef.__PVT__uart_core_rx_fifo_wrport_adr = 0U;
    vlSelfRef.__PVT__uart_core_rxtx_re = 0U;
    vlSelfRef.__PVT__uart_core_status_status = 0U;
    vlSelfRef.__PVT__uart_core_tx_fifo_consume = 0U;
    vlSelfRef.__PVT__uart_core_tx_fifo_level0 = 0U;
    vlSelfRef.__PVT__uart_core_tx_fifo_produce = 0U;
    vlSelfRef.__PVT__uart_core_tx_fifo_readable = 0U;
    vlSelfRef.__PVT__uart_core_tx_fifo_wrport_adr = 0U;
    vlSelfRef.__PVT__wb_sdram_ack = 0U;
    vlSelfRef.__PVT__wb_sdram_dat_r = 0U;
    vlSelfRef.__PVT__wishbone2csr_next_state = 0U;
    vlSelfRef.__PVT__wishbone2csr_state = 0U;
    vlSelfRef.__PVT__wishbone_bridge_aborted = 0U;
    vlSelfRef.__PVT__wishbone_bridge_aborted_fsm_next_value = 0U;
    vlSelfRef.__PVT__wishbone_bridge_aborted_fsm_next_value_ce = 0U;
    vlSelfRef.__PVT__wishbone_bridge_cmd_addr = 0U;
    vlSelfRef.__PVT__wishbone_bridge_cmd_addr_litedramnativeportconverter_next_value1 = 0U;
    vlSelfRef.__PVT__wishbone_bridge_cmd_addr_litedramnativeportconverter_next_value_ce1 = 0U;
    vlSelfRef.__PVT__wishbone_bridge_cmd_count = 0U;
    vlSelfRef.__PVT__wishbone_bridge_cmd_count_litedramnativeportconverter_next_value0 = 0U;
    vlSelfRef.__PVT__wishbone_bridge_cmd_count_litedramnativeportconverter_next_value_ce0 = 0U;
    vlSelfRef.__PVT__wishbone_bridge_cmd_ready = 0U;
    vlSelfRef.__PVT__wishbone_bridge_cmd_valid = 0U;
    vlSelfRef.__PVT__wishbone_bridge_cmd_we = 0U;
    vlSelfRef.__PVT__wishbone_bridge_cmd_we_litedramnativeportconverter_next_value2 = 0U;
    vlSelfRef.__PVT__wishbone_bridge_cmd_we_litedramnativeportconverter_next_value_ce2 = 0U;
    vlSelfRef.__PVT__wishbone_bridge_rdata_converter_converter_demux = 0U;
    vlSelfRef.__PVT__wishbone_bridge_rdata_converter_converter_source_payload_data[0U] = 0U;
    vlSelfRef.__PVT__wishbone_bridge_rdata_converter_converter_source_payload_data[1U] = 0U;
    vlSelfRef.__PVT__wishbone_bridge_rdata_converter_converter_source_payload_data[2U] = 0U;
    vlSelfRef.__PVT__wishbone_bridge_rdata_converter_converter_source_payload_data[3U] = 0U;
    vlSelfRef.__PVT__wishbone_bridge_rdata_converter_converter_strobe_all = 0U;
    vlSelfRef.__PVT__wishbone_bridge_rdata_converter_source_payload_data[0U] = 0U;
    vlSelfRef.__PVT__wishbone_bridge_rdata_converter_source_payload_data[1U] = 0U;
    vlSelfRef.__PVT__wishbone_bridge_rdata_converter_source_payload_data[2U] = 0U;
    vlSelfRef.__PVT__wishbone_bridge_rdata_converter_source_payload_data[3U] = 0U;
    vlSelfRef.__PVT__wishbone_bridge_wdata_converter_converter_mux = 0U;
    vlSelfRef.__PVT__wishbone_bridge_wdata_converter_converter_sink_payload_data[0U] = 0U;
    vlSelfRef.__PVT__wishbone_bridge_wdata_converter_converter_sink_payload_data[1U] = 0U;
    vlSelfRef.__PVT__wishbone_bridge_wdata_converter_converter_sink_payload_data[2U] = 0U;
    vlSelfRef.__PVT__wishbone_bridge_wdata_converter_converter_sink_payload_data[3U] = 0U;
    vlSelfRef.__PVT__wishbone_bridge_wdata_converter_converter_sink_payload_data[4U] = 0U;
    vlSelfRef.__PVT__wishbone_bridge_wdata_converter_converter_source_payload_data = 0ULL;
    vlSelfRef.__PVT__wishbone_bridge_wdata_valid = 0U;
    vlSelfRef.__PVT__write_from_slave = 0U;
}

VL_ATTR_COLD void Vsim_sim___eval_static__TOP__sim__0(Vsim_sim* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vsim_sim___eval_static__TOP__sim__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __PVT__bank_write2;
    __PVT__bank_write2 = 0;
    CData/*0:0*/ __PVT__bank_write3;
    __PVT__bank_write3 = 0;
    SData/*8:0*/ __PVT__bankmodel1_read_col;
    __PVT__bankmodel1_read_col = 0;
    // Body
    vlSelfRef.__PVT__adr_offset_r = 0U;
    vlSelfRef.__PVT__bank_write0 = 0U;
    vlSelfRef.__PVT__bank_write1 = 0U;
    __PVT__bank_write2 = 0U;
    __PVT__bank_write3 = 0U;
    vlSelfRef.__PVT__bank_write_col0 = 0U;
    vlSelfRef.__PVT__bank_write_col1 = 0U;
    vlSelfRef.__PVT__bank_write_col2 = 0U;
    vlSelfRef.__PVT__bank_write_col3 = 0U;
    vlSelfRef.__PVT__bankmachine0_next_state = 0U;
    vlSelfRef.__PVT__bankmachine0_state = 0U;
    vlSelfRef.__PVT__bankmachine1_next_state = 0U;
    vlSelfRef.__PVT__bankmachine1_state = 0U;
    vlSelfRef.__PVT__bankmachine2_next_state = 0U;
    vlSelfRef.__PVT__bankmachine2_state = 0U;
    vlSelfRef.__PVT__bankmachine3_next_state = 0U;
    vlSelfRef.__PVT__bankmachine3_state = 0U;
    vlSelfRef.__PVT__bankmodel0_activate = 0U;
    vlSelfRef.__PVT__bankmodel0_activate_row = 0U;
    vlSelfRef.__PVT__bankmodel0_active = 0U;
    vlSelfRef.__PVT__bankmodel0_precharge = 0U;
    vlSelfRef.__PVT__bankmodel0_read = 0U;
    vlSelfRef.__PVT__bankmodel0_read_col = 0U;
    vlSelfRef.__PVT__bankmodel0_read_data = 0U;
    vlSelfRef.__PVT__bankmodel0_read_port_adr = 0U;
    vlSelfRef.__PVT__bankmodel0_row = 0U;
    vlSelfRef.__PVT__bankmodel0_write_port_adr = 0U;
    vlSelfRef.__PVT__bankmodel0_write_port_dat_w = 0U;
    vlSelfRef.__PVT__bankmodel0_write_port_we = 0U;
    vlSelfRef.__PVT__bankmodel1_activate = 0U;
    vlSelfRef.__PVT__bankmodel1_activate_row = 0U;
    vlSelfRef.__PVT__bankmodel1_active = 0U;
    vlSelfRef.__PVT__bankmodel1_precharge = 0U;
    vlSelfRef.__PVT__bankmodel1_read = 0U;
    __PVT__bankmodel1_read_col = 0U;
    vlSelfRef.__PVT__bankmodel1_read_data = 0U;
    vlSelfRef.__PVT__bankmodel1_read_port_adr = 0U;
    vlSelfRef.__PVT__bankmodel1_row = 0U;
    vlSelfRef.__PVT__bankmodel1_write_port_adr = 0U;
    vlSelfRef.__PVT__bankmodel1_write_port_dat_w = 0U;
    vlSelfRef.__PVT__bankmodel1_write_port_we = 0U;
    vlSelfRef.__PVT__bankmodel2_activate = 0U;
    vlSelfRef.__PVT__bankmodel2_activate_row = 0U;
    vlSelfRef.__PVT__bankmodel2_active = 0U;
    vlSelfRef.__PVT__bankmodel2_precharge = 0U;
    vlSelfRef.__PVT__bankmodel2_read = 0U;
    vlSelfRef.__PVT__bankmodel2_read_col = 0U;
    vlSelfRef.__PVT__bankmodel2_read_data = 0U;
    vlSelfRef.__PVT__bankmodel2_read_port_adr = 0U;
    vlSelfRef.__PVT__bankmodel2_row = 0U;
    vlSelfRef.__PVT__bankmodel2_write_port_adr = 0U;
    vlSelfRef.__PVT__bankmodel2_write_port_dat_w = 0U;
    vlSelfRef.__PVT__bankmodel2_write_port_we = 0U;
    vlSelfRef.__PVT__bankmodel3_activate = 0U;
    vlSelfRef.__PVT__bankmodel3_activate_row = 0U;
    vlSelfRef.__PVT__bankmodel3_active = 0U;
    vlSelfRef.__PVT__bankmodel3_precharge = 0U;
    vlSelfRef.__PVT__bankmodel3_read = 0U;
    vlSelfRef.__PVT__bankmodel3_read_col = 0U;
    vlSelfRef.__PVT__bankmodel3_read_data = 0U;
    vlSelfRef.__PVT__bankmodel3_read_port_adr = 0U;
    vlSelfRef.__PVT__bankmodel3_row = 0U;
    vlSelfRef.__PVT__bankmodel3_write_port_adr = 0U;
    vlSelfRef.__PVT__bankmodel3_write_port_dat_w = 0U;
    vlSelfRef.__PVT__bankmodel3_write_port_we = 0U;
    vlSelfRef.__PVT__bus_errors = 0U;
    vlSelfRef.__PVT__count = 0xf4240U;
    vlSelfRef.__PVT__csr_bankarray_csrbank0_reset_re = 0U;
    vlSelfRef.__PVT__csr_bankarray_csrbank0_scratch_re = 0U;
    vlSelfRef.__PVT__csr_bankarray_csrbank1_dfii_control_re = 0U;
    vlSelfRef.__PVT__csr_bankarray_csrbank1_dfii_pi0_address_re = 0U;
    vlSelfRef.__PVT__csr_bankarray_csrbank1_dfii_pi0_baddress_re = 0U;
    vlSelfRef.__PVT__csr_bankarray_csrbank1_dfii_pi0_command_re = 0U;
    vlSelfRef.__PVT__csr_bankarray_csrbank1_dfii_pi0_wrdata_re = 0U;
    vlSelfRef.__PVT__csr_bankarray_csrbank2_en_re = 0U;
    vlSelfRef.__PVT__csr_bankarray_csrbank2_ev_enable_re = 0U;
    vlSelfRef.__PVT__csr_bankarray_csrbank2_ev_pending_re = 0U;
    vlSelfRef.__PVT__csr_bankarray_csrbank2_load_re = 0U;
    vlSelfRef.__PVT__csr_bankarray_csrbank2_reload_re = 0U;
    vlSelfRef.__PVT__csr_bankarray_csrbank2_update_value_re = 0U;
    vlSelfRef.__PVT__csr_bankarray_csrbank3_ev_enable_re = 0U;
    vlSelfRef.__PVT__csr_bankarray_csrbank3_ev_pending_re = 0U;
    vlSelfRef.__PVT__csr_bankarray_interface0_bank_bus_dat_r = 0U;
    vlSelfRef.__PVT__csr_bankarray_interface1_bank_bus_dat_r = 0U;
    vlSelfRef.__PVT__csr_bankarray_interface2_bank_bus_dat_r = 0U;
    vlSelfRef.__PVT__csr_bankarray_interface3_bank_bus_dat_r = 0U;
    vlSelfRef.__PVT__csr_bankarray_sel_r = 0U;
    vlSelfRef.__PVT__csr_bankarray_sram_bus_dat_r = 0U;
    vlSelfRef.__PVT__data_port_dat_w[0U] = 0U;
    vlSelfRef.__PVT__data_port_dat_w[1U] = 0U;
    vlSelfRef.__PVT__data_port_dat_w[2U] = 0U;
    vlSelfRef.__PVT__data_port_dat_w[3U] = 0U;
    vlSelfRef.__PVT__data_port_we = 0U;
    vlSelfRef.__PVT__dfiphasemodel_activate = 0U;
    vlSelfRef.__PVT__dfiphasemodel_precharge = 0U;
    vlSelfRef.__PVT__dfiphasemodel_read = 0U;
    vlSelfRef.__PVT__dfiphasemodel_write = 0U;
    vlSelfRef.__PVT__error = 0U;
    vlSelfRef.__PVT__fsm_next_state = 0U;
    vlSelfRef.__PVT__fsm_state = 0U;
    vlSelfRef.__PVT__fullmemorywe_next_state = 0U;
    vlSelfRef.__PVT__fullmemorywe_state = 0U;
    vlSelfRef.__PVT__grant = 0U;
    vlSelfRef.__PVT__int_rst = 1U;
    vlSelfRef.__PVT__interface0_ack = 0U;
    vlSelfRef.__PVT__interface0_dat_r = 0U;
    vlSelfRef.__PVT__interface1_adr = 0U;
    vlSelfRef.__PVT__interface1_adr_next_value1 = 0U;
    vlSelfRef.__PVT__interface1_adr_next_value_ce1 = 0U;
    vlSelfRef.__PVT__interface1_dat_w = 0U;
    vlSelfRef.__PVT__interface1_dat_w_next_value0 = 0U;
    vlSelfRef.__PVT__interface1_dat_w_next_value_ce0 = 0U;
    vlSelfRef.__PVT__interface1_we = 0U;
    vlSelfRef.__PVT__interface1_we_next_value3 = 0U;
    vlSelfRef.__PVT__interface1_we_next_value_ce3 = 0U;
    vlSelfRef.__PVT__interface_ack = 0U;
    vlSelfRef.__PVT__interface_cyc = 0U;
    vlSelfRef.__PVT__interface_dat_r[0U] = 0U;
    vlSelfRef.__PVT__interface_dat_r[1U] = 0U;
    vlSelfRef.__PVT__interface_dat_r[2U] = 0U;
    vlSelfRef.__PVT__interface_dat_r[3U] = 0U;
    vlSelfRef.__PVT__interface_stb = 0U;
    vlSelfRef.__PVT__interface_we = 0U;
    vlSelfRef.__PVT__interrupt = 0U;
    vlSelfRef.__PVT__litedramnativeportconverter_next_state = 0U;
    vlSelfRef.__PVT__litedramnativeportconverter_state = 0U;
    vlSelfRef.__PVT__multiplexer_next_state = 0U;
    vlSelfRef.__PVT__multiplexer_state = 0U;
    vlSelfRef.__PVT__new_banks_read0 = 0U;
    vlSelfRef.__PVT__new_banks_read1 = 0U;
    vlSelfRef.__PVT__new_banks_read2 = 0U;
    vlSelfRef.__PVT__new_banks_read3 = 0U;
    vlSelfRef.__PVT__new_banks_read_data0 = 0U;
    vlSelfRef.__PVT__new_banks_read_data1 = 0U;
    vlSelfRef.__PVT__new_banks_read_data2 = 0U;
    vlSelfRef.__PVT__new_banks_read_data3 = 0U;
    vlSelfRef.__PVT__new_master_rdata_valid0 = 0U;
    vlSelfRef.__PVT__new_master_rdata_valid1 = 0U;
    vlSelfRef.__PVT__new_master_rdata_valid2 = 0U;
    vlSelfRef.__PVT__new_master_rdata_valid3 = 0U;
    vlSelfRef.__PVT__new_master_rdata_valid4 = 0U;
    vlSelfRef.__PVT__new_master_wdata_ready = 0U;
    vlSelfRef.__PVT__port_cmd_payload_addr = 0U;
    vlSelfRef.__PVT__port_cmd_payload_we = 0U;
    vlSelfRef.__PVT__port_cmd_valid = 0U;
    vlSelfRef.__PVT__ram_bus_ram_bus_ack = 0U;
    vlSelfRef.__PVT__ram_we = 0U;
    vlSelfRef.__PVT__refresher_next_state = 0U;
    vlSelfRef.__PVT__refresher_state = 0U;
    vlSelfRef.__PVT__reset_storage = 0U;
    vlSelfRef.__PVT__reset_wr_stb = 0U;
    vlSelfRef.__PVT__rhs_self0 = 0U;
    vlSelfRef.__PVT__rhs_self1 = 0U;
    vlSelfRef.__PVT__rhs_self14 = 0U;
    vlSelfRef.__PVT__rhs_self15 = 0U;
    vlSelfRef.__PVT__rhs_self16 = 0U;
    vlSelfRef.__PVT__rhs_self17 = 0U;
    vlSelfRef.__PVT__rhs_self18 = 0U;
    vlSelfRef.__PVT__rhs_self2 = 0U;
    vlSelfRef.__PVT__rhs_self20 = 0U;
    vlSelfRef.__PVT__rhs_self21 = 0U;
    vlSelfRef.__PVT__rhs_self22 = 0U;
    vlSelfRef.__PVT__rhs_self23 = 0U;
    vlSelfRef.__PVT__rhs_self24 = 0U;
    vlSelfRef.__PVT__rhs_self25 = 0U;
    vlSelfRef.__PVT__rhs_self26 = 0U;
    vlSelfRef.__PVT__rhs_self27 = 0U;
    vlSelfRef.__PVT__rhs_self28 = 0U;
    vlSelfRef.__PVT__rhs_self29 = 0U;
    vlSelfRef.__PVT__rhs_self3 = 0U;
    vlSelfRef.__PVT__rhs_self30 = 0U;
    vlSelfRef.__PVT__rhs_self31 = 0U;
}

VL_ATTR_COLD void Vsim_sim___eval_static__TOP__sim__1(Vsim_sim* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vsim_sim___eval_static__TOP__sim__1\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__PVT__rhs_self4 = 0U;
}

VL_ATTR_COLD void Vsim_sim___eval_static__TOP__sim__2(Vsim_sim* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vsim_sim___eval_static__TOP__sim__2\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vsim_sim___eval_static__TOP__sim__0(vlSelf);
    Vsim_sim___eval_static__TOP__sim__1(vlSelf);
    vlSelfRef.__PVT__rhs_self5 = 0U;
    vlSelfRef.__PVT__rhs_self8 = 0U;
    vlSelfRef.__PVT__scratch_storage = 0x12345678U;
    vlSelfRef.__PVT__sdram_address_storage = 0U;
    vlSelfRef.__PVT__sdram_baddress_storage = 0U;
    vlSelfRef.__PVT__sdram_bankmachine0_auto_precharge = 0U;
    vlSelfRef.__PVT__sdram_bankmachine0_cmd_payload_a = 0U;
    vlSelfRef.__PVT__sdram_bankmachine0_cmd_payload_cas = 0U;
    vlSelfRef.__PVT__sdram_bankmachine0_cmd_payload_is_cmd = 0U;
    vlSelfRef.__PVT__sdram_bankmachine0_cmd_payload_is_read = 0U;
    vlSelfRef.__PVT__sdram_bankmachine0_cmd_payload_is_write = 0U;
    vlSelfRef.__PVT__sdram_bankmachine0_cmd_payload_ras = 0U;
    vlSelfRef.__PVT__sdram_bankmachine0_cmd_payload_we = 0U;
    vlSelfRef.__PVT__sdram_bankmachine0_cmd_ready = 0U;
    vlSelfRef.__PVT__sdram_bankmachine0_cmd_valid = 0U;
    vlSelfRef.__PVT__sdram_bankmachine0_consume = 0U;
    vlSelfRef.__PVT__sdram_bankmachine0_level = 0U;
    vlSelfRef.__PVT__sdram_bankmachine0_pipe_valid_source_payload_addr = 0U;
    vlSelfRef.__PVT__sdram_bankmachine0_pipe_valid_source_payload_we = 0U;
    vlSelfRef.__PVT__sdram_bankmachine0_pipe_valid_source_valid = 0U;
    vlSelfRef.__PVT__sdram_bankmachine0_produce = 0U;
    vlSelfRef.__PVT__sdram_bankmachine0_refresh_gnt = 0U;
    vlSelfRef.__PVT__sdram_bankmachine0_req_rdata_valid = 0U;
    vlSelfRef.__PVT__sdram_bankmachine0_req_wdata_ready = 0U;
    vlSelfRef.__PVT__sdram_bankmachine0_row = 0U;
    vlSelfRef.__PVT__sdram_bankmachine0_row_close = 0U;
    vlSelfRef.__PVT__sdram_bankmachine0_row_col_n_addr_sel = 0U;
    vlSelfRef.__PVT__sdram_bankmachine0_row_open = 0U;
    vlSelfRef.__PVT__sdram_bankmachine0_row_opened = 0U;
    vlSelfRef.__PVT__sdram_bankmachine0_trascon_count = 0U;
    vlSelfRef.__PVT__sdram_bankmachine0_trascon_ready = 0U;
    vlSelfRef.__PVT__sdram_bankmachine0_trccon_count = 0U;
    vlSelfRef.__PVT__sdram_bankmachine0_trccon_ready = 0U;
    vlSelfRef.__PVT__sdram_bankmachine0_twtpcon_count = 0U;
    vlSelfRef.__PVT__sdram_bankmachine0_twtpcon_ready = 0U;
    vlSelfRef.__PVT__sdram_bankmachine0_wrport_adr = 0U;
    vlSelfRef.__PVT__sdram_bankmachine1_auto_precharge = 0U;
    vlSelfRef.__PVT__sdram_bankmachine1_cmd_payload_a = 0U;
    vlSelfRef.__PVT__sdram_bankmachine1_cmd_payload_cas = 0U;
    vlSelfRef.__PVT__sdram_bankmachine1_cmd_payload_is_cmd = 0U;
    vlSelfRef.__PVT__sdram_bankmachine1_cmd_payload_is_read = 0U;
    vlSelfRef.__PVT__sdram_bankmachine1_cmd_payload_is_write = 0U;
    vlSelfRef.__PVT__sdram_bankmachine1_cmd_payload_ras = 0U;
    vlSelfRef.__PVT__sdram_bankmachine1_cmd_payload_we = 0U;
    vlSelfRef.__PVT__sdram_bankmachine1_cmd_ready = 0U;
    vlSelfRef.__PVT__sdram_bankmachine1_cmd_valid = 0U;
    vlSelfRef.__PVT__sdram_bankmachine1_consume = 0U;
    vlSelfRef.__PVT__sdram_bankmachine1_level = 0U;
    vlSelfRef.__PVT__sdram_bankmachine1_pipe_valid_source_payload_addr = 0U;
    vlSelfRef.__PVT__sdram_bankmachine1_pipe_valid_source_payload_we = 0U;
    vlSelfRef.__PVT__sdram_bankmachine1_pipe_valid_source_valid = 0U;
    vlSelfRef.__PVT__sdram_bankmachine1_produce = 0U;
    vlSelfRef.__PVT__sdram_bankmachine1_refresh_gnt = 0U;
    vlSelfRef.__PVT__sdram_bankmachine1_req_rdata_valid = 0U;
    vlSelfRef.__PVT__sdram_bankmachine1_req_wdata_ready = 0U;
    vlSelfRef.__PVT__sdram_bankmachine1_row = 0U;
    vlSelfRef.__PVT__sdram_bankmachine1_row_close = 0U;
    vlSelfRef.__PVT__sdram_bankmachine1_row_col_n_addr_sel = 0U;
    vlSelfRef.__PVT__sdram_bankmachine1_row_open = 0U;
    vlSelfRef.__PVT__sdram_bankmachine1_row_opened = 0U;
    vlSelfRef.__PVT__sdram_bankmachine1_trascon_count = 0U;
    vlSelfRef.__PVT__sdram_bankmachine1_trascon_ready = 0U;
    vlSelfRef.__PVT__sdram_bankmachine1_trccon_count = 0U;
    vlSelfRef.__PVT__sdram_bankmachine1_trccon_ready = 0U;
    vlSelfRef.__PVT__sdram_bankmachine1_twtpcon_count = 0U;
    vlSelfRef.__PVT__sdram_bankmachine1_twtpcon_ready = 0U;
    vlSelfRef.__PVT__sdram_bankmachine1_wrport_adr = 0U;
    vlSelfRef.__PVT__sdram_bankmachine2_auto_precharge = 0U;
    vlSelfRef.__PVT__sdram_bankmachine2_cmd_payload_a = 0U;
    vlSelfRef.__PVT__sdram_bankmachine2_cmd_payload_cas = 0U;
    vlSelfRef.__PVT__sdram_bankmachine2_cmd_payload_is_cmd = 0U;
    vlSelfRef.__PVT__sdram_bankmachine2_cmd_payload_is_read = 0U;
    vlSelfRef.__PVT__sdram_bankmachine2_cmd_payload_is_write = 0U;
    vlSelfRef.__PVT__sdram_bankmachine2_cmd_payload_ras = 0U;
    vlSelfRef.__PVT__sdram_bankmachine2_cmd_payload_we = 0U;
    vlSelfRef.__PVT__sdram_bankmachine2_cmd_ready = 0U;
    vlSelfRef.__PVT__sdram_bankmachine2_cmd_valid = 0U;
    vlSelfRef.__PVT__sdram_bankmachine2_consume = 0U;
    vlSelfRef.__PVT__sdram_bankmachine2_level = 0U;
    vlSelfRef.__PVT__sdram_bankmachine2_pipe_valid_source_payload_addr = 0U;
    vlSelfRef.__PVT__sdram_bankmachine2_pipe_valid_source_payload_we = 0U;
    vlSelfRef.__PVT__sdram_bankmachine2_pipe_valid_source_valid = 0U;
    vlSelfRef.__PVT__sdram_bankmachine2_produce = 0U;
    vlSelfRef.__PVT__sdram_bankmachine2_refresh_gnt = 0U;
    vlSelfRef.__PVT__sdram_bankmachine2_req_rdata_valid = 0U;
    vlSelfRef.__PVT__sdram_bankmachine2_req_wdata_ready = 0U;
    vlSelfRef.__PVT__sdram_bankmachine2_row = 0U;
    vlSelfRef.__PVT__sdram_bankmachine2_row_close = 0U;
    vlSelfRef.__PVT__sdram_bankmachine2_row_col_n_addr_sel = 0U;
    vlSelfRef.__PVT__sdram_bankmachine2_row_open = 0U;
    vlSelfRef.__PVT__sdram_bankmachine2_row_opened = 0U;
    vlSelfRef.__PVT__sdram_bankmachine2_trascon_count = 0U;
    vlSelfRef.__PVT__sdram_bankmachine2_trascon_ready = 0U;
    vlSelfRef.__PVT__sdram_bankmachine2_trccon_count = 0U;
    vlSelfRef.__PVT__sdram_bankmachine2_trccon_ready = 0U;
    vlSelfRef.__PVT__sdram_bankmachine2_twtpcon_count = 0U;
    vlSelfRef.__PVT__sdram_bankmachine2_twtpcon_ready = 0U;
    vlSelfRef.__PVT__sdram_bankmachine2_wrport_adr = 0U;
    vlSelfRef.__PVT__sdram_bankmachine3_auto_precharge = 0U;
    vlSelfRef.__PVT__sdram_bankmachine3_cmd_payload_a = 0U;
    vlSelfRef.__PVT__sdram_bankmachine3_cmd_payload_cas = 0U;
    vlSelfRef.__PVT__sdram_bankmachine3_cmd_payload_is_cmd = 0U;
    vlSelfRef.__PVT__sdram_bankmachine3_cmd_payload_is_read = 0U;
    vlSelfRef.__PVT__sdram_bankmachine3_cmd_payload_is_write = 0U;
    vlSelfRef.__PVT__sdram_bankmachine3_cmd_payload_ras = 0U;
    vlSelfRef.__PVT__sdram_bankmachine3_cmd_payload_we = 0U;
    vlSelfRef.__PVT__sdram_bankmachine3_cmd_ready = 0U;
    vlSelfRef.__PVT__sdram_bankmachine3_cmd_valid = 0U;
    vlSelfRef.__PVT__sdram_bankmachine3_consume = 0U;
    vlSelfRef.__PVT__sdram_bankmachine3_level = 0U;
    vlSelfRef.__PVT__sdram_bankmachine3_pipe_valid_source_payload_addr = 0U;
    vlSelfRef.__PVT__sdram_bankmachine3_pipe_valid_source_payload_we = 0U;
    vlSelfRef.__PVT__sdram_bankmachine3_pipe_valid_source_valid = 0U;
    vlSelfRef.__PVT__sdram_bankmachine3_produce = 0U;
    vlSelfRef.__PVT__sdram_bankmachine3_refresh_gnt = 0U;
    vlSelfRef.__PVT__sdram_bankmachine3_req_rdata_valid = 0U;
    vlSelfRef.__PVT__sdram_bankmachine3_req_wdata_ready = 0U;
    vlSelfRef.__PVT__sdram_bankmachine3_row = 0U;
    vlSelfRef.__PVT__sdram_bankmachine3_row_close = 0U;
    vlSelfRef.__PVT__sdram_bankmachine3_row_col_n_addr_sel = 0U;
    vlSelfRef.__PVT__sdram_bankmachine3_row_open = 0U;
    vlSelfRef.__PVT__sdram_bankmachine3_row_opened = 0U;
    vlSelfRef.__PVT__sdram_bankmachine3_trascon_count = 0U;
    vlSelfRef.__PVT__sdram_bankmachine3_trascon_ready = 0U;
    vlSelfRef.__PVT__sdram_bankmachine3_trccon_count = 0U;
    vlSelfRef.__PVT__sdram_bankmachine3_trccon_ready = 0U;
    vlSelfRef.__PVT__sdram_bankmachine3_twtpcon_count = 0U;
    vlSelfRef.__PVT__sdram_bankmachine3_twtpcon_ready = 0U;
    vlSelfRef.__PVT__sdram_bankmachine3_wrport_adr = 0U;
    vlSelfRef.__PVT__sdram_choose_cmd_grant = 0U;
    vlSelfRef.__PVT__sdram_choose_cmd_valids = 0U;
    vlSelfRef.__PVT__sdram_choose_req_cmd_payload_cas = 0U;
    vlSelfRef.__PVT__sdram_choose_req_cmd_payload_ras = 0U;
    vlSelfRef.__PVT__sdram_choose_req_cmd_payload_we = 0U;
    vlSelfRef.__PVT__sdram_choose_req_cmd_ready = 0U;
    vlSelfRef.__PVT__sdram_choose_req_grant = 0U;
    vlSelfRef.__PVT__sdram_choose_req_valids = 0U;
    vlSelfRef.__PVT__sdram_choose_req_want_activates = 0U;
    vlSelfRef.__PVT__sdram_choose_req_want_reads = 0U;
    vlSelfRef.__PVT__sdram_choose_req_want_writes = 0U;
    vlSelfRef.__PVT__sdram_cmd_last = 0U;
    vlSelfRef.__PVT__sdram_cmd_payload_a = 0U;
    vlSelfRef.__PVT__sdram_cmd_payload_ba = 0U;
    vlSelfRef.__PVT__sdram_cmd_payload_cas = 0U;
    vlSelfRef.__PVT__sdram_cmd_payload_ras = 0U;
    vlSelfRef.__PVT__sdram_cmd_payload_we = 0U;
    vlSelfRef.__PVT__sdram_cmd_ready = 0U;
    vlSelfRef.__PVT__sdram_cmd_valid = 0U;
    vlSelfRef.__PVT__sdram_command_issue_re = 0U;
    vlSelfRef.__PVT__sdram_command_storage = 0U;
    vlSelfRef.__PVT__sdram_csr_dfi_p0_cas_n = 1U;
    vlSelfRef.__PVT__sdram_csr_dfi_p0_cs_n = 1U;
    vlSelfRef.__PVT__sdram_csr_dfi_p0_ras_n = 1U;
    vlSelfRef.__PVT__sdram_csr_dfi_p0_rddata = 0U;
    vlSelfRef.__PVT__sdram_csr_dfi_p0_rddata_valid = 0U;
    vlSelfRef.__PVT__sdram_csr_dfi_p0_we_n = 1U;
    vlSelfRef.__PVT__sdram_dfi_p0_address = 0U;
    vlSelfRef.__PVT__sdram_dfi_p0_bank = 0U;
    vlSelfRef.__PVT__sdram_dfi_p0_cas_n = 1U;
    vlSelfRef.__PVT__sdram_dfi_p0_cs_n = 1U;
    vlSelfRef.__PVT__sdram_dfi_p0_ras_n = 1U;
    vlSelfRef.__PVT__sdram_dfi_p0_we_n = 1U;
    vlSelfRef.__PVT__sdram_en0 = 0U;
    vlSelfRef.__PVT__sdram_en1 = 0U;
    vlSelfRef.__PVT__sdram_interface_wdata = 0U;
}

VL_ATTR_COLD void Vsim_sim___eval_initial__TOP__sim(Vsim_sim* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vsim_sim___eval_initial__TOP__sim\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    VlWide<3>/*95:0*/ __Vtemp_1;
    VlWide<4>/*127:0*/ __Vtemp_2;
    VlWide<3>/*95:0*/ __Vtemp_3;
    VlWide<4>/*127:0*/ __Vtemp_4;
    VlWide<4>/*127:0*/ __Vtemp_5;
    VlWide<4>/*127:0*/ __Vtemp_6;
    VlWide<4>/*127:0*/ __Vtemp_7;
    // Body
    vlSelfRef.__PVT__wishbone_bridge_aborted_fsm_next_value_ce = 1U;
    __Vtemp_1[0U] = 0x696e6974U;
    __Vtemp_1[1U] = 0x726f6d2eU;
    __Vtemp_1[2U] = 0x73696d5fU;
    VL_READMEM_N(true, 32, 6146, 0, VL_CVT_PACK_STR_NW(3, __Vtemp_1)
                 ,  &(vlSelfRef.__PVT__rom), 0, ~0ULL);
    __Vtemp_2[0U] = 0x696e6974U;
    __Vtemp_2[1U] = 0x72616d2eU;
    __Vtemp_2[2U] = 0x696d5f73U;
    __Vtemp_2[3U] = 0x73U;
    VL_READMEM_N(true, 32, 2048, 0, VL_CVT_PACK_STR_NW(4, __Vtemp_2)
                 ,  &(vlSelfRef.__PVT__sram), 0, ~0ULL);
    __Vtemp_3[0U] = 0x696e6974U;
    __Vtemp_3[1U] = 0x6d656d2eU;
    __Vtemp_3[2U] = 0x73696d5fU;
    VL_READMEM_N(true, 8, 37, 0, VL_CVT_PACK_STR_NW(3, __Vtemp_3)
                 ,  &(vlSelfRef.__PVT__mem), 0, ~0ULL);
    __Vtemp_4[0U] = 0x696e6974U;
    __Vtemp_4[1U] = 0x6d5f312eU;
    __Vtemp_4[2U] = 0x6d5f6d65U;
    __Vtemp_4[3U] = 0x7369U;
    VL_READMEM_N(true, 32, 4194304, 0, VL_CVT_PACK_STR_NW(4, __Vtemp_4)
                 ,  &(vlSelfRef.__PVT__mem_1), 0, ~0ULL);
    __Vtemp_5[0U] = 0x696e6974U;
    __Vtemp_5[1U] = 0x6d5f322eU;
    __Vtemp_5[2U] = 0x6d5f6d65U;
    __Vtemp_5[3U] = 0x7369U;
    VL_READMEM_N(true, 32, 4194304, 0, VL_CVT_PACK_STR_NW(4, __Vtemp_5)
                 ,  &(vlSelfRef.__PVT__mem_2), 0, ~0ULL);
    __Vtemp_6[0U] = 0x696e6974U;
    __Vtemp_6[1U] = 0x6d5f332eU;
    __Vtemp_6[2U] = 0x6d5f6d65U;
    __Vtemp_6[3U] = 0x7369U;
    VL_READMEM_N(true, 32, 4194304, 0, VL_CVT_PACK_STR_NW(4, __Vtemp_6)
                 ,  &(vlSelfRef.__PVT__mem_3), 0, ~0ULL);
    __Vtemp_7[0U] = 0x696e6974U;
    __Vtemp_7[1U] = 0x6d5f342eU;
    __Vtemp_7[2U] = 0x6d5f6d65U;
    __Vtemp_7[3U] = 0x7369U;
    VL_READMEM_N(true, 32, 4194304, 0, VL_CVT_PACK_STR_NW(4, __Vtemp_7)
                 ,  &(vlSelfRef.__PVT__mem_4), 0, ~0ULL);
}

extern const VlUnpacked<CData/*0:0*/, 64> Vsim__ConstPool__TABLE_h238a47f8_0;
extern const VlUnpacked<CData/*0:0*/, 64> Vsim__ConstPool__TABLE_hffdad38e_0;

VL_ATTR_COLD void Vsim_sim___stl_sequent__TOP__sim__2(Vsim_sim* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vsim_sim___stl_sequent__TOP__sim__2\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*5:0*/ __Vtableidx3;
    __Vtableidx3 = 0;
    CData/*5:0*/ __Vtableidx25;
    __Vtableidx25 = 0;
    CData/*5:0*/ __Vtableidx27;
    __Vtableidx27 = 0;
    CData/*5:0*/ __Vtableidx34;
    __Vtableidx34 = 0;
    CData/*5:0*/ __Vtableidx36;
    __Vtableidx36 = 0;
    CData/*5:0*/ __Vtableidx43;
    __Vtableidx43 = 0;
    CData/*5:0*/ __Vtableidx45;
    __Vtableidx45 = 0;
    // Body
    __Vtableidx27 = (((IData)(vlSelfRef.__PVT__sdram_bankmachine1_trascon_ready) 
                      << 5U) | (((IData)(vlSelfRef.__PVT__sdram_bankmachine1_twtpcon_ready) 
                                 << 4U) | (((IData)(vlSelfRef.__PVT__sdram_bankmachine1_trccon_ready) 
                                            << 3U) 
                                           | (IData)(vlSelfRef.__PVT__bankmachine1_state))));
    vlSelfRef.__PVT__sdram_bankmachine1_cmd_payload_is_cmd 
        = Vsim__ConstPool__TABLE_h238a47f8_0[__Vtableidx27];
    __Vtableidx36 = (((IData)(vlSelfRef.__PVT__sdram_bankmachine2_trascon_ready) 
                      << 5U) | (((IData)(vlSelfRef.__PVT__sdram_bankmachine2_twtpcon_ready) 
                                 << 4U) | (((IData)(vlSelfRef.__PVT__sdram_bankmachine2_trccon_ready) 
                                            << 3U) 
                                           | (IData)(vlSelfRef.__PVT__bankmachine2_state))));
    vlSelfRef.__PVT__sdram_bankmachine2_cmd_payload_is_cmd 
        = Vsim__ConstPool__TABLE_h238a47f8_0[__Vtableidx36];
    __Vtableidx45 = (((IData)(vlSelfRef.__PVT__sdram_bankmachine3_trascon_ready) 
                      << 5U) | (((IData)(vlSelfRef.__PVT__sdram_bankmachine3_twtpcon_ready) 
                                 << 4U) | (((IData)(vlSelfRef.__PVT__sdram_bankmachine3_trccon_ready) 
                                            << 3U) 
                                           | (IData)(vlSelfRef.__PVT__bankmachine3_state))));
    vlSelfRef.__PVT__sdram_bankmachine3_cmd_payload_is_cmd 
        = Vsim__ConstPool__TABLE_h238a47f8_0[__Vtableidx45];
    __Vtableidx3 = (((IData)(vlSelfRef.__PVT__sdram_bankmachine0_trascon_ready) 
                     << 5U) | (((IData)(vlSelfRef.__PVT__sdram_bankmachine0_twtpcon_ready) 
                                << 4U) | (((IData)(vlSelfRef.__PVT__sdram_bankmachine0_trccon_ready) 
                                           << 3U) | (IData)(vlSelfRef.__PVT__bankmachine0_state))));
    vlSelfRef.__PVT__sdram_bankmachine0_cmd_payload_ras 
        = Vsim__ConstPool__TABLE_hffdad38e_0[__Vtableidx3];
    __Vtableidx25 = (((IData)(vlSelfRef.__PVT__sdram_bankmachine1_trascon_ready) 
                      << 5U) | (((IData)(vlSelfRef.__PVT__sdram_bankmachine1_twtpcon_ready) 
                                 << 4U) | (((IData)(vlSelfRef.__PVT__sdram_bankmachine1_trccon_ready) 
                                            << 3U) 
                                           | (IData)(vlSelfRef.__PVT__bankmachine1_state))));
    vlSelfRef.__PVT__sdram_bankmachine1_cmd_payload_ras 
        = Vsim__ConstPool__TABLE_hffdad38e_0[__Vtableidx25];
    __Vtableidx34 = (((IData)(vlSelfRef.__PVT__sdram_bankmachine2_trascon_ready) 
                      << 5U) | (((IData)(vlSelfRef.__PVT__sdram_bankmachine2_twtpcon_ready) 
                                 << 4U) | (((IData)(vlSelfRef.__PVT__sdram_bankmachine2_trccon_ready) 
                                            << 3U) 
                                           | (IData)(vlSelfRef.__PVT__bankmachine2_state))));
    vlSelfRef.__PVT__sdram_bankmachine2_cmd_payload_ras 
        = Vsim__ConstPool__TABLE_hffdad38e_0[__Vtableidx34];
    __Vtableidx43 = (((IData)(vlSelfRef.__PVT__sdram_bankmachine3_trascon_ready) 
                      << 5U) | (((IData)(vlSelfRef.__PVT__sdram_bankmachine3_twtpcon_ready) 
                                 << 4U) | (((IData)(vlSelfRef.__PVT__sdram_bankmachine3_trccon_ready) 
                                            << 3U) 
                                           | (IData)(vlSelfRef.__PVT__bankmachine3_state))));
    vlSelfRef.__PVT__sdram_bankmachine3_cmd_payload_ras 
        = Vsim__ConstPool__TABLE_hffdad38e_0[__Vtableidx43];
    vlSelfRef.__PVT__sdram_bankmachine0_row_hit = ((IData)(vlSelfRef.__PVT__sdram_bankmachine0_row) 
                                                   == 
                                                   (0x1fffU 
                                                    & (vlSelfRef.__PVT__sdram_bankmachine0_pipe_valid_source_payload_addr 
                                                       >> 9U)));
    vlSelfRef.__PVT__sdram_bankmachine1_row_hit = ((IData)(vlSelfRef.__PVT__sdram_bankmachine1_row) 
                                                   == 
                                                   (0x1fffU 
                                                    & (vlSelfRef.__PVT__sdram_bankmachine1_pipe_valid_source_payload_addr 
                                                       >> 9U)));
    vlSelfRef.__PVT__sdram_bankmachine2_row_hit = ((IData)(vlSelfRef.__PVT__sdram_bankmachine2_row) 
                                                   == 
                                                   (0x1fffU 
                                                    & (vlSelfRef.__PVT__sdram_bankmachine2_pipe_valid_source_payload_addr 
                                                       >> 9U)));
    vlSelfRef.__PVT__sdram_bankmachine3_row_hit = ((IData)(vlSelfRef.__PVT__sdram_bankmachine3_row) 
                                                   == 
                                                   (0x1fffU 
                                                    & (vlSelfRef.__PVT__sdram_bankmachine3_pipe_valid_source_payload_addr 
                                                       >> 9U)));
    vlSelfRef.__PVT__sdram_sequencer_done0 = ((~ (IData)(vlSelfRef.__PVT__sdram_sequencer_count)) 
                                              & (IData)(vlSelfRef.__PVT__sdram_sequencer_done1));
    vlSelfRef.__PVT__csr_bankarray_csrbank0_reset_re = 0U;
    if (vlSelfRef.__VdfgExtracted_hfa63b9e7__0) {
        vlSelfRef.__PVT__csr_bankarray_csrbank0_reset_re 
            = vlSelfRef.__PVT__interface1_we;
    }
    vlSelfRef.__PVT__csr_bankarray_csrbank0_scratch_re = 0U;
    if (vlSelfRef.__VdfgExtracted_hfbb6e068__0) {
        vlSelfRef.__PVT__csr_bankarray_csrbank0_scratch_re 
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
    vlSelfRef.__PVT__csr_bankarray_csrbank1_dfii_pi0_address_re = 0U;
    if (vlSelfRef.__VdfgExtracted_h069736f0__0) {
        vlSelfRef.__PVT__csr_bankarray_csrbank1_dfii_pi0_address_re 
            = vlSelfRef.__PVT__interface1_we;
    }
    vlSelfRef.__PVT__csr_bankarray_csrbank1_dfii_pi0_baddress_re = 0U;
    if (vlSelfRef.__VdfgExtracted_h068d4492__0) {
        vlSelfRef.__PVT__csr_bankarray_csrbank1_dfii_pi0_baddress_re 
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
    vlSelfRef.__PVT__csr_bankarray_csrbank2_reload_re = 0U;
    if (vlSelfRef.__VdfgExtracted_hab0f99d6__0) {
        vlSelfRef.__PVT__csr_bankarray_csrbank2_reload_re 
            = vlSelfRef.__PVT__interface1_we;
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
    vlSelfRef.__Vcellinp__VexRiscv__reset = (((IData)(vlSelfRef.__PVT__int_rst) 
                                              | (IData)(vlSelfRef.__PVT__soc_rst)) 
                                             | ((IData)(vlSelfRef.__PVT__reset_storage) 
                                                >> 1U));
    vlSelfRef.__PVT__uart_core_tx_fifo_do_read = ((0U 
                                                   != (IData)(vlSelfRef.__PVT__uart_core_tx_fifo_level0)) 
                                                  & (IData)(vlSelfRef.__PVT__uart_core_tx_fifo_syncfifo_re));
    vlSelfRef.__PVT__uart_core_rx_fifo_syncfifo_re 
        = ((0U != (IData)(vlSelfRef.__PVT__uart_core_rx_fifo_level0)) 
           & ((~ (IData)(vlSelfRef.__PVT__uart_core_rx_fifo_readable)) 
              | (IData)(vlSelfRef.__PVT__uart_core_rx_clear)));
    vlSelfRef.__PVT__interface_dat_r[0U] = 0U;
    vlSelfRef.__PVT__interface_dat_r[1U] = 0U;
    vlSelfRef.__PVT__interface_dat_r[2U] = 0U;
    vlSelfRef.__PVT__interface_dat_r[3U] = 0U;
    if ((1U != (IData)(vlSelfRef.__PVT__fsm_state))) {
        if ((2U == (IData)(vlSelfRef.__PVT__fsm_state))) {
            if (vlSelfRef.__PVT__wishbone_bridge_rdata_converter_converter_strobe_all) {
                vlSelfRef.__PVT__interface_dat_r[0U] 
                    = vlSelfRef.__PVT__wishbone_bridge_rdata_converter_source_payload_data[0U];
                vlSelfRef.__PVT__interface_dat_r[1U] 
                    = vlSelfRef.__PVT__wishbone_bridge_rdata_converter_source_payload_data[1U];
                vlSelfRef.__PVT__interface_dat_r[2U] 
                    = vlSelfRef.__PVT__wishbone_bridge_rdata_converter_source_payload_data[2U];
                vlSelfRef.__PVT__interface_dat_r[3U] 
                    = vlSelfRef.__PVT__wishbone_bridge_rdata_converter_source_payload_data[3U];
            }
        }
    }
    vlSelfRef.__PVT__interface1_dat_w_next_value0 = 0U;
    vlSelfRef.__PVT__rhs_self21 = vlSelfRef.__PVT__port_cmd_payload_we;
    vlSelfRef.__PVT__rhs_self24 = vlSelfRef.__PVT__port_cmd_payload_we;
    vlSelfRef.__PVT__rhs_self27 = vlSelfRef.__PVT__port_cmd_payload_we;
    vlSelfRef.__PVT__rhs_self30 = vlSelfRef.__PVT__port_cmd_payload_we;
    vlSelfRef.__PVT__uart_core_status_status = vlSelfRef.__VdfgExtracted_h82e34e07__0;
    vlSelfRef.__PVT__uart_core_pending_status = vlSelfRef.__VdfgExtracted_h82e34e07__0;
    vlSelfRef.__PVT__interface0_dat_r = 0U;
    if ((1U != (IData)(vlSelfRef.__PVT__wishbone2csr_state))) {
        if ((2U != (IData)(vlSelfRef.__PVT__wishbone2csr_state))) {
            vlSelfRef.__PVT__interface1_dat_w_next_value0 
                = vlSelfRef.__PVT__rhs_self1;
        }
        if ((2U == (IData)(vlSelfRef.__PVT__wishbone2csr_state))) {
            vlSelfRef.__PVT__interface0_dat_r = (vlSelfRef.__PVT__csr_bankarray_interface0_bank_bus_dat_r 
                                                 | (vlSelfRef.__PVT__csr_bankarray_interface1_bank_bus_dat_r 
                                                    | (vlSelfRef.__PVT__csr_bankarray_interface2_bank_bus_dat_r 
                                                       | (vlSelfRef.__PVT__csr_bankarray_interface3_bank_bus_dat_r 
                                                          | vlSelfRef.__PVT__csr_bankarray_sram_bus_dat_r))));
        }
    }
    vlSelfRef.__PVT__sdram_bankmachine0_auto_precharge = 0U;
    if (((0U != (IData)(vlSelfRef.__PVT__sdram_bankmachine0_level)) 
         & (IData)(vlSelfRef.__PVT__sdram_bankmachine0_pipe_valid_source_valid))) {
        if (((0x1fffU & (vlSelfRef.__PVT__storage_2
                         [vlSelfRef.__PVT__sdram_bankmachine0_consume] 
                         >> 0xaU)) != (0x1fffU & (vlSelfRef.__PVT__sdram_bankmachine0_pipe_valid_source_payload_addr 
                                                  >> 9U)))) {
            vlSelfRef.__PVT__sdram_bankmachine0_auto_precharge 
                = (1U & (~ (IData)(vlSelfRef.__PVT__sdram_bankmachine0_row_close)));
        }
    }
    vlSelfRef.__PVT__sdram_bankmachine1_auto_precharge = 0U;
    if (((0U != (IData)(vlSelfRef.__PVT__sdram_bankmachine1_level)) 
         & (IData)(vlSelfRef.__PVT__sdram_bankmachine1_pipe_valid_source_valid))) {
        if (((0x1fffU & (vlSelfRef.__PVT__storage_3
                         [vlSelfRef.__PVT__sdram_bankmachine1_consume] 
                         >> 0xaU)) != (0x1fffU & (vlSelfRef.__PVT__sdram_bankmachine1_pipe_valid_source_payload_addr 
                                                  >> 9U)))) {
            vlSelfRef.__PVT__sdram_bankmachine1_auto_precharge 
                = (1U & (~ (IData)(vlSelfRef.__PVT__sdram_bankmachine1_row_close)));
        }
    }
    vlSelfRef.__PVT__sdram_bankmachine2_auto_precharge = 0U;
    if (((0U != (IData)(vlSelfRef.__PVT__sdram_bankmachine2_level)) 
         & (IData)(vlSelfRef.__PVT__sdram_bankmachine2_pipe_valid_source_valid))) {
        if (((0x1fffU & (vlSelfRef.__PVT__storage_4
                         [vlSelfRef.__PVT__sdram_bankmachine2_consume] 
                         >> 0xaU)) != (0x1fffU & (vlSelfRef.__PVT__sdram_bankmachine2_pipe_valid_source_payload_addr 
                                                  >> 9U)))) {
            vlSelfRef.__PVT__sdram_bankmachine2_auto_precharge 
                = (1U & (~ (IData)(vlSelfRef.__PVT__sdram_bankmachine2_row_close)));
        }
    }
    vlSelfRef.__PVT__sdram_bankmachine3_auto_precharge = 0U;
    if (((0U != (IData)(vlSelfRef.__PVT__sdram_bankmachine3_level)) 
         & (IData)(vlSelfRef.__PVT__sdram_bankmachine3_pipe_valid_source_valid))) {
        if (((0x1fffU & (vlSelfRef.__PVT__storage_5
                         [vlSelfRef.__PVT__sdram_bankmachine3_consume] 
                         >> 0xaU)) != (0x1fffU & (vlSelfRef.__PVT__sdram_bankmachine3_pipe_valid_source_payload_addr 
                                                  >> 9U)))) {
            vlSelfRef.__PVT__sdram_bankmachine3_auto_precharge 
                = (1U & (~ (IData)(vlSelfRef.__PVT__sdram_bankmachine3_row_close)));
        }
    }
    vlSelfRef.__PVT__self0 = ((0U == (IData)(vlSelfRef.__PVT__sdram_steerer0))
                               ? 0U : ((1U == (IData)(vlSelfRef.__PVT__sdram_steerer0))
                                        ? (IData)(vlSelfRef.__PVT__rhs_self16)
                                        : ((2U == (IData)(vlSelfRef.__PVT__sdram_steerer0))
                                            ? (IData)(vlSelfRef.__PVT__rhs_self16)
                                            : (IData)(vlSelfRef.__PVT__sdram_cmd_payload_ba))));
}

extern const VlUnpacked<CData/*1:0*/, 32> Vsim__ConstPool__TABLE_h8c9ea666_0;

VL_ATTR_COLD void Vsim_sim___stl_sequent__TOP__sim__3(Vsim_sim* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vsim_sim___stl_sequent__TOP__sim__3\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*4:0*/ __Vtableidx1;
    __Vtableidx1 = 0;
    // Body
    vlSelfRef.__PVT__sdram_sequencer_start0 = 0U;
    vlSelfRef.__PVT__rhs_self20 = ((0x3ffe00U & (vlSelfRef.__PVT__port_cmd_payload_addr 
                                                 >> 2U)) 
                                   | (0x1ffU & vlSelfRef.__PVT__port_cmd_payload_addr));
    vlSelfRef.__PVT__rhs_self23 = ((0x3ffe00U & (vlSelfRef.__PVT__port_cmd_payload_addr 
                                                 >> 2U)) 
                                   | (0x1ffU & vlSelfRef.__PVT__port_cmd_payload_addr));
    vlSelfRef.__PVT__rhs_self26 = ((0x3ffe00U & (vlSelfRef.__PVT__port_cmd_payload_addr 
                                                 >> 2U)) 
                                   | (0x1ffU & vlSelfRef.__PVT__port_cmd_payload_addr));
    vlSelfRef.__PVT__rhs_self29 = ((0x3ffe00U & (vlSelfRef.__PVT__port_cmd_payload_addr 
                                                 >> 2U)) 
                                   | (0x1ffU & vlSelfRef.__PVT__port_cmd_payload_addr));
    vlSelfRef.__PVT__rhs_self31 = ((IData)(((0x600U 
                                             == (0x600U 
                                                 & vlSelfRef.__PVT__port_cmd_payload_addr)) 
                                            & (~ (((IData)(vlSelfRef.__PVT__sdram_interface_bank0_lock) 
                                                   | (IData)(vlSelfRef.__PVT__sdram_interface_bank1_lock)) 
                                                  | (IData)(vlSelfRef.__PVT__sdram_interface_bank2_lock))))) 
                                   & (IData)(vlSelfRef.__PVT__port_cmd_valid));
    vlSelfRef.__PVT__rhs_self22 = ((IData)(((0U == 
                                             (0x600U 
                                              & vlSelfRef.__PVT__port_cmd_payload_addr)) 
                                            & (~ (((IData)(vlSelfRef.__PVT__sdram_interface_bank1_lock) 
                                                   | (IData)(vlSelfRef.__PVT__sdram_interface_bank2_lock)) 
                                                  | (IData)(vlSelfRef.__PVT__sdram_interface_bank3_lock))))) 
                                   & (IData)(vlSelfRef.__PVT__port_cmd_valid));
    vlSelfRef.__PVT__rhs_self25 = ((IData)(((0x200U 
                                             == (0x600U 
                                                 & vlSelfRef.__PVT__port_cmd_payload_addr)) 
                                            & (~ (((IData)(vlSelfRef.__PVT__sdram_interface_bank0_lock) 
                                                   | (IData)(vlSelfRef.__PVT__sdram_interface_bank2_lock)) 
                                                  | (IData)(vlSelfRef.__PVT__sdram_interface_bank3_lock))))) 
                                   & (IData)(vlSelfRef.__PVT__port_cmd_valid));
    vlSelfRef.__PVT__rhs_self28 = ((IData)(((0x400U 
                                             == (0x600U 
                                                 & vlSelfRef.__PVT__port_cmd_payload_addr)) 
                                            & (~ (((IData)(vlSelfRef.__PVT__sdram_interface_bank0_lock) 
                                                   | (IData)(vlSelfRef.__PVT__sdram_interface_bank1_lock)) 
                                                  | (IData)(vlSelfRef.__PVT__sdram_interface_bank3_lock))))) 
                                   & (IData)(vlSelfRef.__PVT__port_cmd_valid));
    vlSelfRef.__VdfgRegularize_h328a1436_30_8 = ((IData)(vlSelfRef.__PVT__sdram_interface_bank2_lock) 
                                                 | (IData)(vlSelfRef.__PVT__sdram_interface_bank3_lock));
    vlSelfRef.__PVT__wb_sdram_dat_r = ((0U == (IData)(vlSelfRef.__PVT__adr_offset_r))
                                        ? vlSelfRef.__PVT__data_port_dat_r[0U]
                                        : ((1U == (IData)(vlSelfRef.__PVT__adr_offset_r))
                                            ? vlSelfRef.__PVT__data_port_dat_r[1U]
                                            : ((2U 
                                                == (IData)(vlSelfRef.__PVT__adr_offset_r))
                                                ? vlSelfRef.__PVT__data_port_dat_r[2U]
                                                : vlSelfRef.__PVT__data_port_dat_r[3U])));
    vlSelfRef.__PVT__wishbone_bridge_wdata_converter_converter_sink_payload_data[0U] = 0U;
    vlSelfRef.__PVT__wishbone_bridge_wdata_converter_converter_sink_payload_data[1U] = 0U;
    vlSelfRef.__PVT__wishbone_bridge_wdata_converter_converter_sink_payload_data[2U] = 0U;
    vlSelfRef.__PVT__wishbone_bridge_wdata_converter_converter_sink_payload_data[3U] = 0U;
    vlSelfRef.__PVT__wishbone_bridge_wdata_converter_converter_sink_payload_data[4U] = 0U;
    vlSelfRef.__PVT__wishbone_bridge_wdata_converter_converter_sink_payload_data[0U] 
        = (IData)((0xf00000000ULL | (QData)((IData)(
                                                    vlSelfRef.__PVT__data_port_dat_r[0U]))));
    vlSelfRef.__PVT__wishbone_bridge_wdata_converter_converter_sink_payload_data[1U] 
        = ((vlSelfRef.__PVT__data_port_dat_r[1U] << 4U) 
           | (IData)(((0xf00000000ULL | (QData)((IData)(
                                                        vlSelfRef.__PVT__data_port_dat_r[0U]))) 
                      >> 0x20U)));
    vlSelfRef.__PVT__wishbone_bridge_wdata_converter_converter_sink_payload_data[2U] 
        = ((0xfffffff0U & vlSelfRef.__PVT__wishbone_bridge_wdata_converter_converter_sink_payload_data[2U]) 
           | (vlSelfRef.__PVT__data_port_dat_r[1U] 
              >> 0x1cU));
    vlSelfRef.__PVT__wishbone_bridge_wdata_converter_converter_sink_payload_data[2U] 
        = ((0xfU & vlSelfRef.__PVT__wishbone_bridge_wdata_converter_converter_sink_payload_data[2U]) 
           | ((IData)((0xf00000000fULL | ((QData)((IData)(
                                                          vlSelfRef.__PVT__data_port_dat_r[2U])) 
                                          << 4U))) 
              << 4U));
    vlSelfRef.__PVT__wishbone_bridge_wdata_converter_converter_sink_payload_data[3U] 
        = ((0xfffff000U & vlSelfRef.__PVT__wishbone_bridge_wdata_converter_converter_sink_payload_data[3U]) 
           | (((IData)((0xf00000000fULL | ((QData)((IData)(
                                                           vlSelfRef.__PVT__data_port_dat_r[2U])) 
                                           << 4U))) 
               >> 0x1cU) | ((IData)(((0xf00000000fULL 
                                      | ((QData)((IData)(
                                                         vlSelfRef.__PVT__data_port_dat_r[2U])) 
                                         << 4U)) >> 0x20U)) 
                            << 4U)));
    vlSelfRef.__PVT__wishbone_bridge_wdata_converter_converter_sink_payload_data[3U] 
        = ((0xfffU & vlSelfRef.__PVT__wishbone_bridge_wdata_converter_converter_sink_payload_data[3U]) 
           | ((IData)((0xf00000000ULL | (QData)((IData)(
                                                        vlSelfRef.__PVT__data_port_dat_r[3U])))) 
              << 0xcU));
    vlSelfRef.__PVT__wishbone_bridge_wdata_converter_converter_sink_payload_data[4U] 
        = (0xffffU & (((IData)((0xf00000000ULL | (QData)((IData)(
                                                                 vlSelfRef.__PVT__data_port_dat_r[3U])))) 
                       >> 0x14U) | ((IData)(((0xf00000000ULL 
                                              | (QData)((IData)(
                                                                vlSelfRef.__PVT__data_port_dat_r[3U]))) 
                                             >> 0x20U)) 
                                    << 0xcU)));
    vlSelfRef.__PVT__wishbone_bridge_aborted_fsm_next_value 
        = (1U & ((1U == (IData)(vlSelfRef.__PVT__fsm_state))
                  ? ((~ (IData)(vlSelfRef.__PVT__interface_cyc)) 
                     | (IData)(vlSelfRef.__PVT__wishbone_bridge_aborted))
                  : ((2U == (IData)(vlSelfRef.__PVT__fsm_state)) 
                     && (1U & ((~ (IData)(vlSelfRef.__PVT__interface_cyc)) 
                               | (IData)(vlSelfRef.__PVT__wishbone_bridge_aborted))))));
    vlSelfRef.__PVT__wishbone_bridge_cmd_valid = 0U;
    if ((1U != (IData)(vlSelfRef.__PVT__fsm_state))) {
        if ((2U != (IData)(vlSelfRef.__PVT__fsm_state))) {
            vlSelfRef.__PVT__wishbone_bridge_cmd_valid 
                = ((IData)(vlSelfRef.__PVT__interface_cyc) 
                   & (IData)(vlSelfRef.__PVT__interface_stb));
        }
    }
    vlSelfRef.__PVT__wishbone_bridge_wdata_valid = 
        ((IData)(vlSelfRef.__PVT__interface_stb) & (IData)(vlSelfRef.__PVT__interface_we));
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
    vlSelfRef.__PVT__sdram_command_issue_re = 0U;
    if (vlSelfRef.__VdfgExtracted_h068ca3f8__0) {
        vlSelfRef.__PVT__sdram_command_issue_re = vlSelfRef.__PVT__interface1_we;
    }
    vlSelfRef.__PVT__t_self4 = ((0U == (IData)(vlSelfRef.__PVT__sdram_choose_req_grant))
                                 ? (IData)(vlSelfRef.__PVT__sdram_bankmachine0_cmd_payload_ras)
                                 : ((1U == (IData)(vlSelfRef.__PVT__sdram_choose_req_grant))
                                     ? (IData)(vlSelfRef.__PVT__sdram_bankmachine1_cmd_payload_ras)
                                     : ((2U == (IData)(vlSelfRef.__PVT__sdram_choose_req_grant))
                                         ? (IData)(vlSelfRef.__PVT__sdram_bankmachine2_cmd_payload_ras)
                                         : (IData)(vlSelfRef.__PVT__sdram_bankmachine3_cmd_payload_ras))));
    __Vtableidx1 = (((IData)(vlSelfRef.__PVT__sdram_postponer_req_o) 
                     << 4U) | (((IData)(vlSelfRef.__PVT__sdram_sequencer_done0) 
                                << 3U) | (((IData)(vlSelfRef.__PVT__sdram_cmd_ready) 
                                           << 2U) | (IData)(vlSelfRef.__PVT__refresher_state))));
    vlSelfRef.__PVT__refresher_next_state = Vsim__ConstPool__TABLE_h8c9ea666_0
        [__Vtableidx1];
    vlSelfRef.__PVT__sdram_cmd_last = 0U;
    if ((1U != (IData)(vlSelfRef.__PVT__refresher_state))) {
        if ((2U == (IData)(vlSelfRef.__PVT__refresher_state))) {
            if (vlSelfRef.__PVT__sdram_sequencer_done0) {
                vlSelfRef.__PVT__sdram_cmd_last = 1U;
            }
        }
    }
    vlSelfRef.__PVT__sdram_cmd_valid = 0U;
    if ((1U == (IData)(vlSelfRef.__PVT__refresher_state))) {
        if (vlSelfRef.__PVT__sdram_cmd_ready) {
            vlSelfRef.__PVT__sdram_sequencer_start0 = 1U;
        }
        vlSelfRef.__PVT__sdram_cmd_valid = 1U;
    } else if ((2U == (IData)(vlSelfRef.__PVT__refresher_state))) {
        vlSelfRef.__PVT__sdram_cmd_valid = 1U;
        if (vlSelfRef.__PVT__sdram_sequencer_done0) {
            vlSelfRef.__PVT__sdram_cmd_valid = 0U;
        }
    }
    vlSelfRef.__PVT__uart_core_rx_fifo_do_read = ((0U 
                                                   != (IData)(vlSelfRef.__PVT__uart_core_rx_fifo_level0)) 
                                                  & (IData)(vlSelfRef.__PVT__uart_core_rx_fifo_syncfifo_re));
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
    vlSelfRef.__PVT__sdram_bankmachine0_cmd_payload_a 
        = (0x1fffU & ((IData)(vlSelfRef.__PVT__sdram_bankmachine0_row_col_n_addr_sel)
                       ? (vlSelfRef.__PVT__sdram_bankmachine0_pipe_valid_source_payload_addr 
                          >> 9U) : (((IData)(vlSelfRef.__PVT__sdram_bankmachine0_auto_precharge) 
                                     << 0xaU) | (0x1ffU 
                                                 & vlSelfRef.__PVT__sdram_bankmachine0_pipe_valid_source_payload_addr))));
    vlSelfRef.__PVT__sdram_bankmachine1_cmd_payload_a 
        = (0x1fffU & ((IData)(vlSelfRef.__PVT__sdram_bankmachine1_row_col_n_addr_sel)
                       ? (vlSelfRef.__PVT__sdram_bankmachine1_pipe_valid_source_payload_addr 
                          >> 9U) : (((IData)(vlSelfRef.__PVT__sdram_bankmachine1_auto_precharge) 
                                     << 0xaU) | (0x1ffU 
                                                 & vlSelfRef.__PVT__sdram_bankmachine1_pipe_valid_source_payload_addr))));
    vlSelfRef.__PVT__sdram_bankmachine2_cmd_payload_a 
        = (0x1fffU & ((IData)(vlSelfRef.__PVT__sdram_bankmachine2_row_col_n_addr_sel)
                       ? (vlSelfRef.__PVT__sdram_bankmachine2_pipe_valid_source_payload_addr 
                          >> 9U) : (((IData)(vlSelfRef.__PVT__sdram_bankmachine2_auto_precharge) 
                                     << 0xaU) | (0x1ffU 
                                                 & vlSelfRef.__PVT__sdram_bankmachine2_pipe_valid_source_payload_addr))));
}

extern const VlUnpacked<CData/*1:0*/, 256> Vsim__ConstPool__TABLE_h79c6815b_0;
extern const VlUnpacked<CData/*0:0*/, 256> Vsim__ConstPool__TABLE_ha5f42974_0;
extern const VlUnpacked<CData/*0:0*/, 256> Vsim__ConstPool__TABLE_h72da999e_0;

VL_ATTR_COLD void Vsim_sim___stl_sequent__TOP__sim__4(Vsim_sim* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vsim_sim___stl_sequent__TOP__sim__4\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*7:0*/ __Vtableidx6;
    __Vtableidx6 = 0;
    CData/*7:0*/ __Vtableidx7;
    __Vtableidx7 = 0;
    CData/*7:0*/ __Vtableidx15;
    __Vtableidx15 = 0;
    CData/*7:0*/ __Vtableidx16;
    __Vtableidx16 = 0;
    CData/*7:0*/ __Vtableidx37;
    __Vtableidx37 = 0;
    CData/*7:0*/ __Vtableidx38;
    __Vtableidx38 = 0;
    CData/*7:0*/ __Vtableidx46;
    __Vtableidx46 = 0;
    CData/*7:0*/ __Vtableidx66;
    __Vtableidx66 = 0;
    // Body
    vlSelfRef.__PVT__sdram_bankmachine3_cmd_payload_a 
        = (0x1fffU & ((IData)(vlSelfRef.__PVT__sdram_bankmachine3_row_col_n_addr_sel)
                       ? (vlSelfRef.__PVT__sdram_bankmachine3_pipe_valid_source_payload_addr 
                          >> 9U) : (((IData)(vlSelfRef.__PVT__sdram_bankmachine3_auto_precharge) 
                                     << 0xaU) | (0x1ffU 
                                                 & vlSelfRef.__PVT__sdram_bankmachine3_pipe_valid_source_payload_addr))));
    vlSelfRef.__PVT__sdram_sequencer_start1 = ((IData)(vlSelfRef.__PVT__sdram_sequencer_count) 
                                               | (IData)(vlSelfRef.__PVT__sdram_sequencer_start0));
    vlSelfRef.__PVT__port_cmd_ready = (((IData)(((0U 
                                                  == 
                                                  (0x600U 
                                                   & vlSelfRef.__PVT__port_cmd_payload_addr)) 
                                                 & (~ 
                                                    ((IData)(vlSelfRef.__PVT__sdram_interface_bank1_lock) 
                                                     | (IData)(vlSelfRef.__VdfgRegularize_h328a1436_30_8))))) 
                                        & (8U != (IData)(vlSelfRef.__PVT__sdram_bankmachine0_level))) 
                                       | (((IData)(
                                                   ((0x200U 
                                                     == 
                                                     (0x600U 
                                                      & vlSelfRef.__PVT__port_cmd_payload_addr)) 
                                                    & (~ 
                                                       ((IData)(vlSelfRef.__PVT__sdram_interface_bank0_lock) 
                                                        | (IData)(vlSelfRef.__VdfgRegularize_h328a1436_30_8))))) 
                                           & (8U != (IData)(vlSelfRef.__PVT__sdram_bankmachine1_level))) 
                                          | (((IData)(
                                                      ((0x400U 
                                                        == 
                                                        (0x600U 
                                                         & vlSelfRef.__PVT__port_cmd_payload_addr)) 
                                                       & (~ 
                                                          ((IData)(vlSelfRef.__PVT__sdram_interface_bank0_lock) 
                                                           | ((IData)(vlSelfRef.__PVT__sdram_interface_bank1_lock) 
                                                              | (IData)(vlSelfRef.__PVT__sdram_interface_bank3_lock)))))) 
                                              & (8U 
                                                 != (IData)(vlSelfRef.__PVT__sdram_bankmachine2_level))) 
                                             | ((IData)(
                                                        ((0x600U 
                                                          == 
                                                          (0x600U 
                                                           & vlSelfRef.__PVT__port_cmd_payload_addr)) 
                                                         & (~ 
                                                            ((IData)(vlSelfRef.__PVT__sdram_interface_bank0_lock) 
                                                             | ((IData)(vlSelfRef.__PVT__sdram_interface_bank1_lock) 
                                                                | (IData)(vlSelfRef.__PVT__sdram_interface_bank2_lock)))))) 
                                                & (8U 
                                                   != (IData)(vlSelfRef.__PVT__sdram_bankmachine3_level))))));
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
    vlSelfRef.__PVT__wishbone_bridge_wdata_converter_converter_source_payload_data 
        = (0xfffffffffULL & ((0U == (IData)(vlSelfRef.__PVT__wishbone_bridge_wdata_converter_converter_mux))
                              ? (((QData)((IData)(vlSelfRef.__PVT__wishbone_bridge_wdata_converter_converter_sink_payload_data[1U])) 
                                  << 0x20U) | (QData)((IData)(
                                                              vlSelfRef.__PVT__wishbone_bridge_wdata_converter_converter_sink_payload_data[0U])))
                              : ((1U == (IData)(vlSelfRef.__PVT__wishbone_bridge_wdata_converter_converter_mux))
                                  ? (((QData)((IData)(
                                                      vlSelfRef.__PVT__wishbone_bridge_wdata_converter_converter_sink_payload_data[2U])) 
                                      << 0x3cU) | (
                                                   ((QData)((IData)(
                                                                    vlSelfRef.__PVT__wishbone_bridge_wdata_converter_converter_sink_payload_data[2U])) 
                                                    << 0x1cU) 
                                                   | ((QData)((IData)(
                                                                      vlSelfRef.__PVT__wishbone_bridge_wdata_converter_converter_sink_payload_data[1U])) 
                                                      >> 4U)))
                                  : ((2U == (IData)(vlSelfRef.__PVT__wishbone_bridge_wdata_converter_converter_mux))
                                      ? (((QData)((IData)(
                                                          vlSelfRef.__PVT__wishbone_bridge_wdata_converter_converter_sink_payload_data[3U])) 
                                          << 0x38U) 
                                         | (((QData)((IData)(
                                                             vlSelfRef.__PVT__wishbone_bridge_wdata_converter_converter_sink_payload_data[3U])) 
                                             << 0x18U) 
                                            | ((QData)((IData)(
                                                               vlSelfRef.__PVT__wishbone_bridge_wdata_converter_converter_sink_payload_data[2U])) 
                                               >> 8U)))
                                      : (((QData)((IData)(
                                                          vlSelfRef.__PVT__wishbone_bridge_wdata_converter_converter_sink_payload_data[4U])) 
                                          << 0x34U) 
                                         | (((QData)((IData)(
                                                             vlSelfRef.__PVT__wishbone_bridge_wdata_converter_converter_sink_payload_data[4U])) 
                                             << 0x14U) 
                                            | ((QData)((IData)(
                                                               vlSelfRef.__PVT__wishbone_bridge_wdata_converter_converter_sink_payload_data[3U])) 
                                               >> 0xcU)))))));
    vlSelfRef.__PVT__wishbone_bridge_cmd_we_litedramnativeportconverter_next_value_ce2 = 0U;
    vlSelfRef.__PVT__wishbone_bridge_cmd_addr_litedramnativeportconverter_next_value_ce1 = 0U;
    vlSelfRef.__PVT__wishbone_bridge_cmd_we_litedramnativeportconverter_next_value2 = 0U;
    vlSelfRef.__PVT__wishbone_bridge_cmd_addr_litedramnativeportconverter_next_value1 = 0U;
    if ((1U & (~ (IData)(vlSelfRef.__PVT__litedramnativeportconverter_state)))) {
        if (vlSelfRef.__PVT__wishbone_bridge_cmd_valid) {
            vlSelfRef.__PVT__wishbone_bridge_cmd_we_litedramnativeportconverter_next_value_ce2 = 1U;
            vlSelfRef.__PVT__wishbone_bridge_cmd_addr_litedramnativeportconverter_next_value_ce1 = 1U;
            vlSelfRef.__PVT__wishbone_bridge_cmd_we_litedramnativeportconverter_next_value2 
                = vlSelfRef.__PVT__interface_we;
            vlSelfRef.__PVT__wishbone_bridge_cmd_addr_litedramnativeportconverter_next_value1 
                = ((0x3ffe00U & (vlSelfRef.__PVT__tag_mem_dat0 
                                 << 9U)) | (0x1ffU 
                                            & (vlSelfRef.__PVT__rhs_self0 
                                               >> 2U)));
        }
    }
    __Vtableidx66 = (((((IData)(vlSelfRef.__PVT__interface_we) 
                        << 7U) | ((IData)(vlSelfRef.__PVT__wishbone_bridge_cmd_ready) 
                                  << 6U)) | (((IData)(vlSelfRef.__PVT__wishbone_bridge_cmd_valid) 
                                              << 5U) 
                                             | ((IData)(vlSelfRef.__PVT__wishbone_bridge_rdata_converter_converter_strobe_all) 
                                                << 4U))) 
                     | (((IData)(vlSelfRef.__PVT__wishbone_bridge_wdata_ready) 
                         << 3U) | (((IData)(vlSelfRef.__PVT__wishbone_bridge_wdata_valid) 
                                    << 2U) | (IData)(vlSelfRef.__PVT__fsm_state))));
    vlSelfRef.__PVT__fsm_next_state = Vsim__ConstPool__TABLE_h79c6815b_0
        [__Vtableidx66];
    vlSelfRef.__PVT__interface_ack = 0U;
    if ((1U == (IData)(vlSelfRef.__PVT__fsm_state))) {
        if (((IData)(vlSelfRef.__PVT__wishbone_bridge_wdata_valid) 
             & (IData)(vlSelfRef.__PVT__wishbone_bridge_wdata_ready))) {
            vlSelfRef.__PVT__interface_ack = ((IData)(vlSelfRef.__PVT__interface_cyc) 
                                              & (~ (IData)(vlSelfRef.__PVT__wishbone_bridge_aborted)));
        }
    } else if ((2U == (IData)(vlSelfRef.__PVT__fsm_state))) {
        if (vlSelfRef.__PVT__wishbone_bridge_rdata_converter_converter_strobe_all) {
            vlSelfRef.__PVT__interface_ack = ((IData)(vlSelfRef.__PVT__interface_cyc) 
                                              & (~ (IData)(vlSelfRef.__PVT__wishbone_bridge_aborted)));
        }
    }
    vlSelfRef.__PVT__tag_di_dirty = 0U;
    vlSelfRef.__PVT__wb_sdram_ack = 0U;
    if ((1U == (IData)(vlSelfRef.__PVT__fullmemorywe_state))) {
        if (vlSelfRef.__VdfgExtracted_h70ad6d96__0) {
            if (vlSelfRef.__PVT__rhs_self5) {
                vlSelfRef.__PVT__tag_di_dirty = 1U;
            }
            vlSelfRef.__PVT__wb_sdram_ack = 1U;
        }
    }
    vlSelfRef.__PVT__sdram_csr_dfi_p0_we_n = ((1U & 
                                               (~ (IData)(vlSelfRef.__PVT__sdram_command_issue_re))) 
                                              || (1U 
                                                  & (~ 
                                                     ((IData)(vlSelfRef.__PVT__sdram_command_storage) 
                                                      >> 1U))));
    vlSelfRef.__PVT__sdram_csr_dfi_p0_cs_n = ((1U & 
                                               (~ (IData)(vlSelfRef.__PVT__sdram_command_issue_re))) 
                                              || ((1U 
                                                   & (~ 
                                                      ((IData)(vlSelfRef.__PVT__sdram_command_storage) 
                                                       >> 6U))) 
                                                  && ((1U 
                                                       & ((IData)(vlSelfRef.__PVT__sdram_command_storage) 
                                                          >> 7U)) 
                                                      || (1U 
                                                          & (~ (IData)(vlSelfRef.__PVT__sdram_command_storage))))));
    vlSelfRef.__PVT__sdram_csr_dfi_p0_ras_n = ((1U 
                                                & (~ (IData)(vlSelfRef.__PVT__sdram_command_issue_re))) 
                                               || (1U 
                                                   & (~ 
                                                      ((IData)(vlSelfRef.__PVT__sdram_command_storage) 
                                                       >> 3U))));
    vlSelfRef.__PVT__sdram_csr_dfi_p0_cas_n = ((1U 
                                                & (~ (IData)(vlSelfRef.__PVT__sdram_command_issue_re))) 
                                               || (1U 
                                                   & (~ 
                                                      ((IData)(vlSelfRef.__PVT__sdram_command_storage) 
                                                       >> 2U))));
    __Vtableidx6 = (((((IData)(vlSelfRef.__PVT__sdram_bankmachine0_pipe_valid_source_payload_we) 
                       << 7U) | ((IData)(vlSelfRef.__PVT__sdram_bankmachine0_row_hit) 
                                 << 6U)) | (((IData)(vlSelfRef.__PVT__sdram_bankmachine0_row_opened) 
                                             << 5U) 
                                            | ((IData)(vlSelfRef.__PVT__sdram_bankmachine0_pipe_valid_source_valid) 
                                               << 4U))) 
                    | (((IData)(vlSelfRef.__PVT__sdram_cmd_valid) 
                        << 3U) | (IData)(vlSelfRef.__PVT__bankmachine0_state)));
    vlSelfRef.__PVT__sdram_bankmachine0_cmd_payload_is_read 
        = Vsim__ConstPool__TABLE_ha5f42974_0[__Vtableidx6];
    __Vtableidx7 = (((((IData)(vlSelfRef.__PVT__sdram_bankmachine0_pipe_valid_source_payload_we) 
                       << 7U) | ((IData)(vlSelfRef.__PVT__sdram_bankmachine0_row_hit) 
                                 << 6U)) | (((IData)(vlSelfRef.__PVT__sdram_bankmachine0_row_opened) 
                                             << 5U) 
                                            | ((IData)(vlSelfRef.__PVT__sdram_bankmachine0_pipe_valid_source_valid) 
                                               << 4U))) 
                    | (((IData)(vlSelfRef.__PVT__sdram_cmd_valid) 
                        << 3U) | (IData)(vlSelfRef.__PVT__bankmachine0_state)));
    vlSelfRef.__PVT__sdram_bankmachine0_cmd_payload_is_write 
        = Vsim__ConstPool__TABLE_h72da999e_0[__Vtableidx7];
    __Vtableidx15 = (((((IData)(vlSelfRef.__PVT__sdram_bankmachine1_pipe_valid_source_payload_we) 
                        << 7U) | ((IData)(vlSelfRef.__PVT__sdram_bankmachine1_row_hit) 
                                  << 6U)) | (((IData)(vlSelfRef.__PVT__sdram_bankmachine1_row_opened) 
                                              << 5U) 
                                             | ((IData)(vlSelfRef.__PVT__sdram_bankmachine1_pipe_valid_source_valid) 
                                                << 4U))) 
                     | (((IData)(vlSelfRef.__PVT__sdram_cmd_valid) 
                         << 3U) | (IData)(vlSelfRef.__PVT__bankmachine1_state)));
    vlSelfRef.__PVT__sdram_bankmachine1_cmd_payload_is_read 
        = Vsim__ConstPool__TABLE_ha5f42974_0[__Vtableidx15];
    __Vtableidx16 = (((((IData)(vlSelfRef.__PVT__sdram_bankmachine1_pipe_valid_source_payload_we) 
                        << 7U) | ((IData)(vlSelfRef.__PVT__sdram_bankmachine1_row_hit) 
                                  << 6U)) | (((IData)(vlSelfRef.__PVT__sdram_bankmachine1_row_opened) 
                                              << 5U) 
                                             | ((IData)(vlSelfRef.__PVT__sdram_bankmachine1_pipe_valid_source_valid) 
                                                << 4U))) 
                     | (((IData)(vlSelfRef.__PVT__sdram_cmd_valid) 
                         << 3U) | (IData)(vlSelfRef.__PVT__bankmachine1_state)));
    vlSelfRef.__PVT__sdram_bankmachine1_cmd_payload_is_write 
        = Vsim__ConstPool__TABLE_h72da999e_0[__Vtableidx16];
    __Vtableidx37 = (((((IData)(vlSelfRef.__PVT__sdram_bankmachine2_pipe_valid_source_payload_we) 
                        << 7U) | ((IData)(vlSelfRef.__PVT__sdram_bankmachine2_row_hit) 
                                  << 6U)) | (((IData)(vlSelfRef.__PVT__sdram_bankmachine2_row_opened) 
                                              << 5U) 
                                             | ((IData)(vlSelfRef.__PVT__sdram_bankmachine2_pipe_valid_source_valid) 
                                                << 4U))) 
                     | (((IData)(vlSelfRef.__PVT__sdram_cmd_valid) 
                         << 3U) | (IData)(vlSelfRef.__PVT__bankmachine2_state)));
    vlSelfRef.__PVT__sdram_bankmachine2_cmd_payload_is_read 
        = Vsim__ConstPool__TABLE_ha5f42974_0[__Vtableidx37];
    __Vtableidx38 = (((((IData)(vlSelfRef.__PVT__sdram_bankmachine2_pipe_valid_source_payload_we) 
                        << 7U) | ((IData)(vlSelfRef.__PVT__sdram_bankmachine2_row_hit) 
                                  << 6U)) | (((IData)(vlSelfRef.__PVT__sdram_bankmachine2_row_opened) 
                                              << 5U) 
                                             | ((IData)(vlSelfRef.__PVT__sdram_bankmachine2_pipe_valid_source_valid) 
                                                << 4U))) 
                     | (((IData)(vlSelfRef.__PVT__sdram_cmd_valid) 
                         << 3U) | (IData)(vlSelfRef.__PVT__bankmachine2_state)));
    vlSelfRef.__PVT__sdram_bankmachine2_cmd_payload_is_write 
        = Vsim__ConstPool__TABLE_h72da999e_0[__Vtableidx38];
    __Vtableidx46 = (((((IData)(vlSelfRef.__PVT__sdram_bankmachine3_pipe_valid_source_payload_we) 
                        << 7U) | ((IData)(vlSelfRef.__PVT__sdram_bankmachine3_row_hit) 
                                  << 6U)) | (((IData)(vlSelfRef.__PVT__sdram_bankmachine3_row_opened) 
                                              << 5U) 
                                             | ((IData)(vlSelfRef.__PVT__sdram_bankmachine3_pipe_valid_source_valid) 
                                                << 4U))) 
                     | (((IData)(vlSelfRef.__PVT__sdram_cmd_valid) 
                         << 3U) | (IData)(vlSelfRef.__PVT__bankmachine3_state)));
    vlSelfRef.__PVT__sdram_bankmachine3_cmd_payload_is_read 
        = Vsim__ConstPool__TABLE_ha5f42974_0[__Vtableidx46];
    vlSelfRef.__Vtableidx47 = (((((IData)(vlSelfRef.__PVT__sdram_bankmachine3_pipe_valid_source_payload_we) 
                                  << 7U) | ((IData)(vlSelfRef.__PVT__sdram_bankmachine3_row_hit) 
                                            << 6U)) 
                                | (((IData)(vlSelfRef.__PVT__sdram_bankmachine3_row_opened) 
                                    << 5U) | ((IData)(vlSelfRef.__PVT__sdram_bankmachine3_pipe_valid_source_valid) 
                                              << 4U))) 
                               | (((IData)(vlSelfRef.__PVT__sdram_cmd_valid) 
                                   << 3U) | (IData)(vlSelfRef.__PVT__bankmachine3_state)));
}

extern const VlUnpacked<CData/*0:0*/, 1024> Vsim__ConstPool__TABLE_h901240c1_0;
extern const VlUnpacked<CData/*0:0*/, 128> Vsim__ConstPool__TABLE_h2565b40c_0;
extern const VlUnpacked<CData/*0:0*/, 1024> Vsim__ConstPool__TABLE_haa474498_0;
extern const VlUnpacked<CData/*0:0*/, 64> Vsim__ConstPool__TABLE_h88c84189_0;

VL_ATTR_COLD void Vsim_sim___stl_sequent__TOP__sim__5(Vsim_sim* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vsim_sim___stl_sequent__TOP__sim__5\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*6:0*/ __Vtableidx2;
    __Vtableidx2 = 0;
    SData/*9:0*/ __Vtableidx4;
    __Vtableidx4 = 0;
    SData/*9:0*/ __Vtableidx12;
    __Vtableidx12 = 0;
    SData/*9:0*/ __Vtableidx21;
    __Vtableidx21 = 0;
    CData/*6:0*/ __Vtableidx24;
    __Vtableidx24 = 0;
    SData/*9:0*/ __Vtableidx26;
    __Vtableidx26 = 0;
    SData/*9:0*/ __Vtableidx30;
    __Vtableidx30 = 0;
    CData/*6:0*/ __Vtableidx33;
    __Vtableidx33 = 0;
    CData/*6:0*/ __Vtableidx42;
    __Vtableidx42 = 0;
    SData/*9:0*/ __Vtableidx44;
    __Vtableidx44 = 0;
    SData/*9:0*/ __Vtableidx52;
    __Vtableidx52 = 0;
    CData/*5:0*/ __Vtableidx65;
    __Vtableidx65 = 0;
    // Body
    vlSelfRef.__PVT__sdram_bankmachine3_cmd_payload_is_write 
        = Vsim__ConstPool__TABLE_h72da999e_0[vlSelfRef.__Vtableidx47];
    __Vtableidx12 = (((((IData)(vlSelfRef.__PVT__sdram_bankmachine0_trascon_ready) 
                        << 9U) | (((IData)(vlSelfRef.__PVT__sdram_bankmachine0_twtpcon_ready) 
                                   << 8U) | ((IData)(vlSelfRef.__PVT__sdram_bankmachine0_trccon_ready) 
                                             << 7U))) 
                      | (((IData)(vlSelfRef.__PVT__sdram_bankmachine0_row_hit) 
                          << 6U) | ((IData)(vlSelfRef.__PVT__sdram_bankmachine0_row_opened) 
                                    << 5U))) | (((IData)(vlSelfRef.__PVT__sdram_bankmachine0_pipe_valid_source_valid) 
                                                 << 4U) 
                                                | (((IData)(vlSelfRef.__PVT__sdram_cmd_valid) 
                                                    << 3U) 
                                                   | (IData)(vlSelfRef.__PVT__bankmachine0_state))));
    vlSelfRef.__PVT__sdram_bankmachine0_cmd_valid = 
        Vsim__ConstPool__TABLE_h901240c1_0[__Vtableidx12];
    __Vtableidx21 = (((((IData)(vlSelfRef.__PVT__sdram_bankmachine1_trascon_ready) 
                        << 9U) | (((IData)(vlSelfRef.__PVT__sdram_bankmachine1_twtpcon_ready) 
                                   << 8U) | ((IData)(vlSelfRef.__PVT__sdram_bankmachine1_trccon_ready) 
                                             << 7U))) 
                      | (((IData)(vlSelfRef.__PVT__sdram_bankmachine1_row_hit) 
                          << 6U) | ((IData)(vlSelfRef.__PVT__sdram_bankmachine1_row_opened) 
                                    << 5U))) | (((IData)(vlSelfRef.__PVT__sdram_bankmachine1_pipe_valid_source_valid) 
                                                 << 4U) 
                                                | (((IData)(vlSelfRef.__PVT__sdram_cmd_valid) 
                                                    << 3U) 
                                                   | (IData)(vlSelfRef.__PVT__bankmachine1_state))));
    vlSelfRef.__PVT__sdram_bankmachine1_cmd_valid = 
        Vsim__ConstPool__TABLE_h901240c1_0[__Vtableidx21];
    __Vtableidx30 = (((((IData)(vlSelfRef.__PVT__sdram_bankmachine2_trascon_ready) 
                        << 9U) | (((IData)(vlSelfRef.__PVT__sdram_bankmachine2_twtpcon_ready) 
                                   << 8U) | ((IData)(vlSelfRef.__PVT__sdram_bankmachine2_trccon_ready) 
                                             << 7U))) 
                      | (((IData)(vlSelfRef.__PVT__sdram_bankmachine2_row_hit) 
                          << 6U) | ((IData)(vlSelfRef.__PVT__sdram_bankmachine2_row_opened) 
                                    << 5U))) | (((IData)(vlSelfRef.__PVT__sdram_bankmachine2_pipe_valid_source_valid) 
                                                 << 4U) 
                                                | (((IData)(vlSelfRef.__PVT__sdram_cmd_valid) 
                                                    << 3U) 
                                                   | (IData)(vlSelfRef.__PVT__bankmachine2_state))));
    vlSelfRef.__PVT__sdram_bankmachine2_cmd_valid = 
        Vsim__ConstPool__TABLE_h901240c1_0[__Vtableidx30];
    __Vtableidx52 = (((((IData)(vlSelfRef.__PVT__sdram_bankmachine3_trascon_ready) 
                        << 9U) | (((IData)(vlSelfRef.__PVT__sdram_bankmachine3_twtpcon_ready) 
                                   << 8U) | ((IData)(vlSelfRef.__PVT__sdram_bankmachine3_trccon_ready) 
                                             << 7U))) 
                      | (((IData)(vlSelfRef.__PVT__sdram_bankmachine3_row_hit) 
                          << 6U) | ((IData)(vlSelfRef.__PVT__sdram_bankmachine3_row_opened) 
                                    << 5U))) | (((IData)(vlSelfRef.__PVT__sdram_bankmachine3_pipe_valid_source_valid) 
                                                 << 4U) 
                                                | (((IData)(vlSelfRef.__PVT__sdram_cmd_valid) 
                                                    << 3U) 
                                                   | (IData)(vlSelfRef.__PVT__bankmachine3_state))));
    vlSelfRef.__PVT__sdram_bankmachine3_cmd_valid = 
        Vsim__ConstPool__TABLE_h901240c1_0[__Vtableidx52];
    __Vtableidx2 = ((((IData)(vlSelfRef.__PVT__sdram_bankmachine0_row_hit) 
                      << 6U) | ((IData)(vlSelfRef.__PVT__sdram_bankmachine0_row_opened) 
                                << 5U)) | (((IData)(vlSelfRef.__PVT__sdram_bankmachine0_pipe_valid_source_valid) 
                                            << 4U) 
                                           | (((IData)(vlSelfRef.__PVT__sdram_cmd_valid) 
                                               << 3U) 
                                              | (IData)(vlSelfRef.__PVT__bankmachine0_state))));
    vlSelfRef.__PVT__sdram_bankmachine0_cmd_payload_cas 
        = Vsim__ConstPool__TABLE_h2565b40c_0[__Vtableidx2];
    __Vtableidx24 = ((((IData)(vlSelfRef.__PVT__sdram_bankmachine1_row_hit) 
                       << 6U) | ((IData)(vlSelfRef.__PVT__sdram_bankmachine1_row_opened) 
                                 << 5U)) | (((IData)(vlSelfRef.__PVT__sdram_bankmachine1_pipe_valid_source_valid) 
                                             << 4U) 
                                            | (((IData)(vlSelfRef.__PVT__sdram_cmd_valid) 
                                                << 3U) 
                                               | (IData)(vlSelfRef.__PVT__bankmachine1_state))));
    vlSelfRef.__PVT__sdram_bankmachine1_cmd_payload_cas 
        = Vsim__ConstPool__TABLE_h2565b40c_0[__Vtableidx24];
    __Vtableidx33 = ((((IData)(vlSelfRef.__PVT__sdram_bankmachine2_row_hit) 
                       << 6U) | ((IData)(vlSelfRef.__PVT__sdram_bankmachine2_row_opened) 
                                 << 5U)) | (((IData)(vlSelfRef.__PVT__sdram_bankmachine2_pipe_valid_source_valid) 
                                             << 4U) 
                                            | (((IData)(vlSelfRef.__PVT__sdram_cmd_valid) 
                                                << 3U) 
                                               | (IData)(vlSelfRef.__PVT__bankmachine2_state))));
    vlSelfRef.__PVT__sdram_bankmachine2_cmd_payload_cas 
        = Vsim__ConstPool__TABLE_h2565b40c_0[__Vtableidx33];
    __Vtableidx42 = ((((IData)(vlSelfRef.__PVT__sdram_bankmachine3_row_hit) 
                       << 6U) | ((IData)(vlSelfRef.__PVT__sdram_bankmachine3_row_opened) 
                                 << 5U)) | (((IData)(vlSelfRef.__PVT__sdram_bankmachine3_pipe_valid_source_valid) 
                                             << 4U) 
                                            | (((IData)(vlSelfRef.__PVT__sdram_cmd_valid) 
                                                << 3U) 
                                               | (IData)(vlSelfRef.__PVT__bankmachine3_state))));
    vlSelfRef.__PVT__sdram_bankmachine3_cmd_payload_cas 
        = Vsim__ConstPool__TABLE_h2565b40c_0[__Vtableidx42];
    __Vtableidx4 = (((((IData)(vlSelfRef.__PVT__sdram_bankmachine0_trascon_ready) 
                       << 9U) | (((IData)(vlSelfRef.__PVT__sdram_bankmachine0_twtpcon_ready) 
                                  << 8U) | ((IData)(vlSelfRef.__PVT__sdram_bankmachine0_pipe_valid_source_payload_we) 
                                            << 7U))) 
                     | (((IData)(vlSelfRef.__PVT__sdram_bankmachine0_row_hit) 
                         << 6U) | ((IData)(vlSelfRef.__PVT__sdram_bankmachine0_row_opened) 
                                   << 5U))) | (((IData)(vlSelfRef.__PVT__sdram_bankmachine0_pipe_valid_source_valid) 
                                                << 4U) 
                                               | (((IData)(vlSelfRef.__PVT__sdram_cmd_valid) 
                                                   << 3U) 
                                                  | (IData)(vlSelfRef.__PVT__bankmachine0_state))));
    vlSelfRef.__PVT__sdram_bankmachine0_cmd_payload_we 
        = Vsim__ConstPool__TABLE_haa474498_0[__Vtableidx4];
    __Vtableidx26 = (((((IData)(vlSelfRef.__PVT__sdram_bankmachine1_trascon_ready) 
                        << 9U) | (((IData)(vlSelfRef.__PVT__sdram_bankmachine1_twtpcon_ready) 
                                   << 8U) | ((IData)(vlSelfRef.__PVT__sdram_bankmachine1_pipe_valid_source_payload_we) 
                                             << 7U))) 
                      | (((IData)(vlSelfRef.__PVT__sdram_bankmachine1_row_hit) 
                          << 6U) | ((IData)(vlSelfRef.__PVT__sdram_bankmachine1_row_opened) 
                                    << 5U))) | (((IData)(vlSelfRef.__PVT__sdram_bankmachine1_pipe_valid_source_valid) 
                                                 << 4U) 
                                                | (((IData)(vlSelfRef.__PVT__sdram_cmd_valid) 
                                                    << 3U) 
                                                   | (IData)(vlSelfRef.__PVT__bankmachine1_state))));
    vlSelfRef.__PVT__sdram_bankmachine1_cmd_payload_we 
        = Vsim__ConstPool__TABLE_haa474498_0[__Vtableidx26];
    vlSelfRef.__Vtableidx35 = (((((IData)(vlSelfRef.__PVT__sdram_bankmachine2_trascon_ready) 
                                  << 9U) | (((IData)(vlSelfRef.__PVT__sdram_bankmachine2_twtpcon_ready) 
                                             << 8U) 
                                            | ((IData)(vlSelfRef.__PVT__sdram_bankmachine2_pipe_valid_source_payload_we) 
                                               << 7U))) 
                                | (((IData)(vlSelfRef.__PVT__sdram_bankmachine2_row_hit) 
                                    << 6U) | ((IData)(vlSelfRef.__PVT__sdram_bankmachine2_row_opened) 
                                              << 5U))) 
                               | (((IData)(vlSelfRef.__PVT__sdram_bankmachine2_pipe_valid_source_valid) 
                                   << 4U) | (((IData)(vlSelfRef.__PVT__sdram_cmd_valid) 
                                              << 3U) 
                                             | (IData)(vlSelfRef.__PVT__bankmachine2_state))));
    vlSelfRef.__PVT__sdram_bankmachine2_cmd_payload_we 
        = Vsim__ConstPool__TABLE_haa474498_0[vlSelfRef.__Vtableidx35];
    __Vtableidx44 = (((((IData)(vlSelfRef.__PVT__sdram_bankmachine3_trascon_ready) 
                        << 9U) | (((IData)(vlSelfRef.__PVT__sdram_bankmachine3_twtpcon_ready) 
                                   << 8U) | ((IData)(vlSelfRef.__PVT__sdram_bankmachine3_pipe_valid_source_payload_we) 
                                             << 7U))) 
                      | (((IData)(vlSelfRef.__PVT__sdram_bankmachine3_row_hit) 
                          << 6U) | ((IData)(vlSelfRef.__PVT__sdram_bankmachine3_row_opened) 
                                    << 5U))) | (((IData)(vlSelfRef.__PVT__sdram_bankmachine3_pipe_valid_source_valid) 
                                                 << 4U) 
                                                | (((IData)(vlSelfRef.__PVT__sdram_cmd_valid) 
                                                    << 3U) 
                                                   | (IData)(vlSelfRef.__PVT__bankmachine3_state))));
    vlSelfRef.__PVT__sdram_bankmachine3_cmd_payload_we 
        = Vsim__ConstPool__TABLE_haa474498_0[__Vtableidx44];
    if ((0U == (IData)(vlSelfRef.__PVT__sdram_choose_req_grant))) {
        vlSelfRef.__PVT__rhs_self15 = vlSelfRef.__PVT__sdram_bankmachine0_cmd_payload_a;
        vlSelfRef.__PVT__rhs_self17 = vlSelfRef.__PVT__sdram_bankmachine0_cmd_payload_is_read;
        vlSelfRef.__PVT__rhs_self18 = vlSelfRef.__PVT__sdram_bankmachine0_cmd_payload_is_write;
    } else if ((1U == (IData)(vlSelfRef.__PVT__sdram_choose_req_grant))) {
        vlSelfRef.__PVT__rhs_self15 = vlSelfRef.__PVT__sdram_bankmachine1_cmd_payload_a;
        vlSelfRef.__PVT__rhs_self17 = vlSelfRef.__PVT__sdram_bankmachine1_cmd_payload_is_read;
        vlSelfRef.__PVT__rhs_self18 = vlSelfRef.__PVT__sdram_bankmachine1_cmd_payload_is_write;
    } else if ((2U == (IData)(vlSelfRef.__PVT__sdram_choose_req_grant))) {
        vlSelfRef.__PVT__rhs_self15 = vlSelfRef.__PVT__sdram_bankmachine2_cmd_payload_a;
        vlSelfRef.__PVT__rhs_self17 = vlSelfRef.__PVT__sdram_bankmachine2_cmd_payload_is_read;
        vlSelfRef.__PVT__rhs_self18 = vlSelfRef.__PVT__sdram_bankmachine2_cmd_payload_is_write;
    } else {
        vlSelfRef.__PVT__rhs_self15 = vlSelfRef.__PVT__sdram_bankmachine3_cmd_payload_a;
        vlSelfRef.__PVT__rhs_self17 = vlSelfRef.__PVT__sdram_bankmachine3_cmd_payload_is_read;
        vlSelfRef.__PVT__rhs_self18 = vlSelfRef.__PVT__sdram_bankmachine3_cmd_payload_is_write;
    }
    vlSelfRef.__PVT__wishbone_bridge_cmd_count_litedramnativeportconverter_next_value_ce0 = 0U;
    if (vlSelfRef.__PVT__litedramnativeportconverter_state) {
        vlSelfRef.__PVT__litedramnativeportconverter_next_state = 1U;
        vlSelfRef.__PVT__wishbone_bridge_cmd_count_litedramnativeportconverter_next_value0 = 0U;
        if (vlSelfRef.__PVT__port_cmd_ready) {
            vlSelfRef.__PVT__wishbone_bridge_cmd_count_litedramnativeportconverter_next_value_ce0 = 1U;
            if ((3U == (IData)(vlSelfRef.__PVT__wishbone_bridge_cmd_count))) {
                vlSelfRef.__PVT__litedramnativeportconverter_next_state = 0U;
            }
            vlSelfRef.__PVT__wishbone_bridge_cmd_count_litedramnativeportconverter_next_value0 
                = (3U & ((IData)(1U) + (IData)(vlSelfRef.__PVT__wishbone_bridge_cmd_count)));
        }
    } else {
        vlSelfRef.__PVT__litedramnativeportconverter_next_state = 0U;
        vlSelfRef.__PVT__wishbone_bridge_cmd_count_litedramnativeportconverter_next_value0 = 0U;
        if (vlSelfRef.__PVT__wishbone_bridge_cmd_valid) {
            vlSelfRef.__PVT__wishbone_bridge_cmd_count_litedramnativeportconverter_next_value_ce0 = 1U;
            vlSelfRef.__PVT__litedramnativeportconverter_next_state = 1U;
            vlSelfRef.__PVT__wishbone_bridge_cmd_count_litedramnativeportconverter_next_value0 = 0U;
        }
    }
    if (vlSelfRef.__PVT__new_master_wdata_ready) {
        vlSelfRef.__PVT__sdram_interface_wdata = (IData)(vlSelfRef.__PVT__wishbone_bridge_wdata_converter_converter_source_payload_data);
        vlSelfRef.__PVT__sdram_interface_wdata_we = 
            (0xfU & (IData)((vlSelfRef.__PVT__wishbone_bridge_wdata_converter_converter_source_payload_data 
                             >> 0x20U)));
    } else {
        vlSelfRef.__PVT__sdram_interface_wdata = 0U;
        vlSelfRef.__PVT__sdram_interface_wdata_we = 0U;
    }
    __Vtableidx65 = ((((IData)(vlSelfRef.__PVT__interface_ack) 
                       << 5U) | ((0x10U & (vlSelfRef.__PVT__tag_mem_dat0 
                                           >> 0x11U)) 
                                 | ((IData)(vlSelfRef.__PVT__rhs_self5) 
                                    << 3U))) | (((IData)(vlSelfRef.__VdfgExtracted_h70ad6d96__0) 
                                                 << 2U) 
                                                | (IData)(vlSelfRef.__PVT__fullmemorywe_state)));
    vlSelfRef.__PVT__tag_port_we = Vsim__ConstPool__TABLE_h88c84189_0
        [__Vtableidx65];
    vlSelfRef.__PVT__write_from_slave = 0U;
    if ((1U != (IData)(vlSelfRef.__PVT__fullmemorywe_state))) {
        if ((2U != (IData)(vlSelfRef.__PVT__fullmemorywe_state))) {
            if ((3U == (IData)(vlSelfRef.__PVT__fullmemorywe_state))) {
                if (vlSelfRef.__PVT__interface_ack) {
                    vlSelfRef.__PVT__write_from_slave = 1U;
                }
            }
        }
    }
    vlSelfRef.__PVT__tag_port_dat_w = (((IData)(vlSelfRef.__PVT__tag_di_dirty) 
                                        << 0x15U) | 
                                       (0x7ffffU & 
                                        (vlSelfRef.__PVT__rhs_self0 
                                         >> 0xbU)));
    vlSelfRef.__PVT__shared_ack = ((((IData)(vlSelfRef.__PVT__simsoc_ram_bus_ack) 
                                     | (IData)(vlSelfRef.__PVT__ram_bus_ram_bus_ack)) 
                                    | (IData)(vlSelfRef.__PVT__wb_sdram_ack)) 
                                   | (IData)(vlSelfRef.__PVT__interface0_ack));
    if ((0U == vlSelfRef.__PVT__count)) {
        vlSelfRef.__PVT__shared_ack = 1U;
    }
    if ((1U & (IData)(vlSelfRef.__PVT__sdram_storage))) {
        vlSelfRef.__PVT__sdram_master_p0_we_n = vlSelfRef.__PVT__sdram_dfi_p0_we_n;
        vlSelfRef.__PVT__sdram_master_p0_cs_n = vlSelfRef.__PVT__sdram_dfi_p0_cs_n;
        vlSelfRef.__PVT__sdram_master_p0_ras_n = vlSelfRef.__PVT__sdram_dfi_p0_ras_n;
        vlSelfRef.__PVT__sdram_master_p0_cas_n = vlSelfRef.__PVT__sdram_dfi_p0_cas_n;
    } else {
        vlSelfRef.__PVT__sdram_master_p0_we_n = vlSelfRef.__PVT__sdram_csr_dfi_p0_we_n;
        vlSelfRef.__PVT__sdram_master_p0_cs_n = vlSelfRef.__PVT__sdram_csr_dfi_p0_cs_n;
        vlSelfRef.__PVT__sdram_master_p0_ras_n = vlSelfRef.__PVT__sdram_csr_dfi_p0_ras_n;
        vlSelfRef.__PVT__sdram_master_p0_cas_n = vlSelfRef.__PVT__sdram_csr_dfi_p0_cas_n;
    }
}

extern const VlUnpacked<CData/*0:0*/, 64> Vsim__ConstPool__TABLE_h0ce8a933_0;
extern const VlUnpacked<CData/*2:0*/, 1024> Vsim__ConstPool__TABLE_habafd874_0;

VL_ATTR_COLD void Vsim_sim___stl_sequent__TOP__sim__6(Vsim_sim* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vsim_sim___stl_sequent__TOP__sim__6\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VdfgExtracted_h65cf24ae__0;
    __VdfgExtracted_h65cf24ae__0 = 0;
    CData/*0:0*/ __VdfgExtracted_h029cf0d2__0;
    __VdfgExtracted_h029cf0d2__0 = 0;
    SData/*9:0*/ __Vtableidx54;
    __Vtableidx54 = 0;
    CData/*5:0*/ __Vtableidx67;
    __Vtableidx67 = 0;
    CData/*5:0*/ __Vtableidx68;
    __Vtableidx68 = 0;
    // Body
    vlSelfRef.__PVT__sdram_choose_cmd_valids = 0U;
    vlSelfRef.__PVT__sdram_choose_cmd_valids = ((0xeU 
                                                 & (IData)(vlSelfRef.__PVT__sdram_choose_cmd_valids)) 
                                                | ((IData)(vlSelfRef.__PVT__sdram_bankmachine0_cmd_valid) 
                                                   & ((~ (IData)(vlSelfRef.__PVT__sdram_bankmachine0_cmd_payload_is_read)) 
                                                      & (~ (IData)(vlSelfRef.__PVT__sdram_bankmachine0_cmd_payload_is_write)))));
    vlSelfRef.__PVT__sdram_choose_cmd_valids = ((0xdU 
                                                 & (IData)(vlSelfRef.__PVT__sdram_choose_cmd_valids)) 
                                                | (((IData)(vlSelfRef.__PVT__sdram_bankmachine1_cmd_valid) 
                                                    & ((~ (IData)(vlSelfRef.__PVT__sdram_bankmachine1_cmd_payload_is_read)) 
                                                       & (~ (IData)(vlSelfRef.__PVT__sdram_bankmachine1_cmd_payload_is_write)))) 
                                                   << 1U));
    vlSelfRef.__PVT__sdram_choose_cmd_valids = ((0xbU 
                                                 & (IData)(vlSelfRef.__PVT__sdram_choose_cmd_valids)) 
                                                | (((IData)(vlSelfRef.__PVT__sdram_bankmachine2_cmd_valid) 
                                                    & ((~ (IData)(vlSelfRef.__PVT__sdram_bankmachine2_cmd_payload_is_read)) 
                                                       & (~ (IData)(vlSelfRef.__PVT__sdram_bankmachine2_cmd_payload_is_write)))) 
                                                   << 2U));
    vlSelfRef.__PVT__sdram_choose_cmd_valids = ((7U 
                                                 & (IData)(vlSelfRef.__PVT__sdram_choose_cmd_valids)) 
                                                | (((IData)(vlSelfRef.__PVT__sdram_bankmachine3_cmd_valid) 
                                                    & ((~ (IData)(vlSelfRef.__PVT__sdram_bankmachine3_cmd_payload_is_read)) 
                                                       & (~ (IData)(vlSelfRef.__PVT__sdram_bankmachine3_cmd_payload_is_write)))) 
                                                   << 3U));
    vlSelfRef.__PVT__sdram_read_available = (((IData)(vlSelfRef.__PVT__sdram_bankmachine0_cmd_payload_is_read) 
                                              & (IData)(vlSelfRef.__PVT__sdram_bankmachine0_cmd_valid)) 
                                             | (((IData)(vlSelfRef.__PVT__sdram_bankmachine1_cmd_payload_is_read) 
                                                 & (IData)(vlSelfRef.__PVT__sdram_bankmachine1_cmd_valid)) 
                                                | (((IData)(vlSelfRef.__PVT__sdram_bankmachine2_cmd_payload_is_read) 
                                                    & (IData)(vlSelfRef.__PVT__sdram_bankmachine2_cmd_valid)) 
                                                   | ((IData)(vlSelfRef.__PVT__sdram_bankmachine3_cmd_payload_is_read) 
                                                      & (IData)(vlSelfRef.__PVT__sdram_bankmachine3_cmd_valid)))));
    vlSelfRef.__PVT__sdram_write_available = (((IData)(vlSelfRef.__PVT__sdram_bankmachine0_cmd_payload_is_write) 
                                               & (IData)(vlSelfRef.__PVT__sdram_bankmachine0_cmd_valid)) 
                                              | (((IData)(vlSelfRef.__PVT__sdram_bankmachine1_cmd_payload_is_write) 
                                                  & (IData)(vlSelfRef.__PVT__sdram_bankmachine1_cmd_valid)) 
                                                 | (((IData)(vlSelfRef.__PVT__sdram_bankmachine2_cmd_payload_is_write) 
                                                     & (IData)(vlSelfRef.__PVT__sdram_bankmachine2_cmd_valid)) 
                                                    | ((IData)(vlSelfRef.__PVT__sdram_bankmachine3_cmd_payload_is_write) 
                                                       & (IData)(vlSelfRef.__PVT__sdram_bankmachine3_cmd_valid)))));
    if ((0U == (IData)(vlSelfRef.__PVT__sdram_choose_req_grant))) {
        vlSelfRef.__PVT__t_self3 = vlSelfRef.__PVT__sdram_bankmachine0_cmd_payload_cas;
        vlSelfRef.__PVT__t_self5 = vlSelfRef.__PVT__sdram_bankmachine0_cmd_payload_we;
    } else if ((1U == (IData)(vlSelfRef.__PVT__sdram_choose_req_grant))) {
        vlSelfRef.__PVT__t_self3 = vlSelfRef.__PVT__sdram_bankmachine1_cmd_payload_cas;
        vlSelfRef.__PVT__t_self5 = vlSelfRef.__PVT__sdram_bankmachine1_cmd_payload_we;
    } else if ((2U == (IData)(vlSelfRef.__PVT__sdram_choose_req_grant))) {
        vlSelfRef.__PVT__t_self3 = vlSelfRef.__PVT__sdram_bankmachine2_cmd_payload_cas;
        vlSelfRef.__PVT__t_self5 = vlSelfRef.__PVT__sdram_bankmachine2_cmd_payload_we;
    } else {
        vlSelfRef.__PVT__t_self3 = vlSelfRef.__PVT__sdram_bankmachine3_cmd_payload_cas;
        vlSelfRef.__PVT__t_self5 = vlSelfRef.__PVT__sdram_bankmachine3_cmd_payload_we;
    }
    vlSelfRef.__PVT__sdram_choose_req_valids = 0U;
    vlSelfRef.__PVT__sdram_choose_req_valids = ((0xeU 
                                                 & (IData)(vlSelfRef.__PVT__sdram_choose_req_valids)) 
                                                | ((IData)(vlSelfRef.__PVT__sdram_bankmachine0_cmd_valid) 
                                                   & (((IData)(vlSelfRef.__PVT__sdram_bankmachine0_cmd_payload_is_cmd) 
                                                       & ((~ 
                                                           (((IData)(vlSelfRef.__PVT__sdram_bankmachine0_cmd_payload_ras) 
                                                             & (~ (IData)(vlSelfRef.__PVT__sdram_bankmachine0_cmd_payload_cas))) 
                                                            & (~ (IData)(vlSelfRef.__PVT__sdram_bankmachine0_cmd_payload_we)))) 
                                                          | (IData)(vlSelfRef.__PVT__sdram_choose_req_want_activates))) 
                                                      | (((IData)(vlSelfRef.__PVT__sdram_bankmachine0_cmd_payload_is_read) 
                                                          == (IData)(vlSelfRef.__PVT__sdram_choose_req_want_reads)) 
                                                         & ((IData)(vlSelfRef.__PVT__sdram_bankmachine0_cmd_payload_is_write) 
                                                            == (IData)(vlSelfRef.__PVT__sdram_choose_req_want_writes))))));
    vlSelfRef.__PVT__sdram_choose_req_valids = ((0xdU 
                                                 & (IData)(vlSelfRef.__PVT__sdram_choose_req_valids)) 
                                                | (((IData)(vlSelfRef.__PVT__sdram_bankmachine1_cmd_valid) 
                                                    & (((IData)(vlSelfRef.__PVT__sdram_bankmachine1_cmd_payload_is_cmd) 
                                                        & ((~ 
                                                            (((IData)(vlSelfRef.__PVT__sdram_bankmachine1_cmd_payload_ras) 
                                                              & (~ (IData)(vlSelfRef.__PVT__sdram_bankmachine1_cmd_payload_cas))) 
                                                             & (~ (IData)(vlSelfRef.__PVT__sdram_bankmachine1_cmd_payload_we)))) 
                                                           | (IData)(vlSelfRef.__PVT__sdram_choose_req_want_activates))) 
                                                       | (((IData)(vlSelfRef.__PVT__sdram_bankmachine1_cmd_payload_is_read) 
                                                           == (IData)(vlSelfRef.__PVT__sdram_choose_req_want_reads)) 
                                                          & ((IData)(vlSelfRef.__PVT__sdram_bankmachine1_cmd_payload_is_write) 
                                                             == (IData)(vlSelfRef.__PVT__sdram_choose_req_want_writes))))) 
                                                   << 1U));
    vlSelfRef.__PVT__sdram_choose_req_valids = ((0xbU 
                                                 & (IData)(vlSelfRef.__PVT__sdram_choose_req_valids)) 
                                                | (((IData)(vlSelfRef.__PVT__sdram_bankmachine2_cmd_valid) 
                                                    & (((IData)(vlSelfRef.__PVT__sdram_bankmachine2_cmd_payload_is_cmd) 
                                                        & ((~ 
                                                            (((IData)(vlSelfRef.__PVT__sdram_bankmachine2_cmd_payload_ras) 
                                                              & (~ (IData)(vlSelfRef.__PVT__sdram_bankmachine2_cmd_payload_cas))) 
                                                             & (~ (IData)(vlSelfRef.__PVT__sdram_bankmachine2_cmd_payload_we)))) 
                                                           | (IData)(vlSelfRef.__PVT__sdram_choose_req_want_activates))) 
                                                       | (((IData)(vlSelfRef.__PVT__sdram_bankmachine2_cmd_payload_is_read) 
                                                           == (IData)(vlSelfRef.__PVT__sdram_choose_req_want_reads)) 
                                                          & ((IData)(vlSelfRef.__PVT__sdram_bankmachine2_cmd_payload_is_write) 
                                                             == (IData)(vlSelfRef.__PVT__sdram_choose_req_want_writes))))) 
                                                   << 2U));
    vlSelfRef.__PVT__sdram_choose_req_valids = ((7U 
                                                 & (IData)(vlSelfRef.__PVT__sdram_choose_req_valids)) 
                                                | (((IData)(vlSelfRef.__PVT__sdram_bankmachine3_cmd_valid) 
                                                    & (((IData)(vlSelfRef.__PVT__sdram_bankmachine3_cmd_payload_is_cmd) 
                                                        & ((~ 
                                                            (((IData)(vlSelfRef.__PVT__sdram_bankmachine3_cmd_payload_ras) 
                                                              & (~ (IData)(vlSelfRef.__PVT__sdram_bankmachine3_cmd_payload_cas))) 
                                                             & (~ (IData)(vlSelfRef.__PVT__sdram_bankmachine3_cmd_payload_we)))) 
                                                           | (IData)(vlSelfRef.__PVT__sdram_choose_req_want_activates))) 
                                                       | (((IData)(vlSelfRef.__PVT__sdram_bankmachine3_cmd_payload_is_read) 
                                                           == (IData)(vlSelfRef.__PVT__sdram_choose_req_want_reads)) 
                                                          & ((IData)(vlSelfRef.__PVT__sdram_bankmachine3_cmd_payload_is_write) 
                                                             == (IData)(vlSelfRef.__PVT__sdram_choose_req_want_writes))))) 
                                                   << 3U));
    vlSelfRef.__PVT__self1 = ((0U == (IData)(vlSelfRef.__PVT__sdram_steerer0))
                               ? 0U : ((1U == (IData)(vlSelfRef.__PVT__sdram_steerer0))
                                        ? (IData)(vlSelfRef.__PVT__rhs_self15)
                                        : ((2U == (IData)(vlSelfRef.__PVT__sdram_steerer0))
                                            ? (IData)(vlSelfRef.__PVT__rhs_self15)
                                            : (IData)(vlSelfRef.__PVT__sdram_cmd_payload_a))));
    if ((1U & (IData)(vlSelfRef.__PVT__sdram_storage))) {
        vlSelfRef.__PVT__sdram_master_p0_wrdata = vlSelfRef.__PVT__sdram_interface_wdata;
        vlSelfRef.__PVT__sdram_master_p0_wrdata_mask 
            = (0xfU & (~ (IData)(vlSelfRef.__PVT__sdram_interface_wdata_we)));
    } else {
        vlSelfRef.__PVT__sdram_master_p0_wrdata = vlSelfRef.__PVT__sdram_wrdata_storage;
        vlSelfRef.__PVT__sdram_master_p0_wrdata_mask = 0U;
    }
    if (vlSelfRef.__PVT__write_from_slave) {
        vlSelfRef.__PVT__data_port_dat_w[0U] = vlSelfRef.__PVT__interface_dat_r[0U];
        vlSelfRef.__PVT__data_port_dat_w[1U] = vlSelfRef.__PVT__interface_dat_r[1U];
        vlSelfRef.__PVT__data_port_dat_w[2U] = vlSelfRef.__PVT__interface_dat_r[2U];
        vlSelfRef.__PVT__data_port_dat_w[3U] = vlSelfRef.__PVT__interface_dat_r[3U];
    } else {
        vlSelfRef.__PVT__data_port_dat_w[0U] = vlSelfRef.__PVT__rhs_self1;
        vlSelfRef.__PVT__data_port_dat_w[1U] = vlSelfRef.__PVT__rhs_self1;
        vlSelfRef.__PVT__data_port_dat_w[2U] = vlSelfRef.__PVT__rhs_self1;
        vlSelfRef.__PVT__data_port_dat_w[3U] = vlSelfRef.__PVT__rhs_self1;
    }
    vlSelfRef.__PVT__ibus_ack = ((~ (IData)(vlSelfRef.__PVT__grant)) 
                                 & (IData)(vlSelfRef.__PVT__shared_ack));
    vlSelfRef.__PVT__dbus_ack = ((IData)(vlSelfRef.__PVT__grant) 
                                 & (IData)(vlSelfRef.__PVT__shared_ack));
    __VdfgExtracted_h65cf24ae__0 = ((~ (IData)(vlSelfRef.__PVT__sdram_master_p0_cs_n)) 
                                    & ((~ (IData)(vlSelfRef.__PVT__sdram_master_p0_ras_n)) 
                                       & (IData)(vlSelfRef.__PVT__sdram_master_p0_cas_n)));
    __VdfgExtracted_h029cf0d2__0 = ((~ (IData)(vlSelfRef.__PVT__sdram_master_p0_cs_n)) 
                                    & ((~ (IData)(vlSelfRef.__PVT__sdram_master_p0_cas_n)) 
                                       & (IData)(vlSelfRef.__PVT__sdram_master_p0_ras_n)));
    __Vtableidx67 = (((IData)(vlSelfRef.__PVT__sdram_choose_cmd_valids) 
                      << 2U) | (IData)(vlSelfRef.__PVT__sdram_choose_cmd_grant));
    vlSelfRef.__PVT__rhs_self8 = Vsim__ConstPool__TABLE_h0ce8a933_0
        [__Vtableidx67];
    __Vtableidx54 = ((((0x200U & (((~ (IData)(vlSelfRef.__PVT__sdram_write_available)) 
                                   | (0U == (IData)(vlSelfRef.__PVT__sdram_time1))) 
                                  << 9U)) | (((IData)(vlSelfRef.__PVT__sdram_read_available) 
                                              << 8U) 
                                             | ((IData)(vlSelfRef.__PVT__sdram_cmd_last) 
                                                << 7U))) 
                      | (((IData)(vlSelfRef.__PVT__sdram_twtrcon_ready) 
                          << 6U) | (((IData)(vlSelfRef.__PVT__sdram_bankmachine0_refresh_gnt) 
                                     & ((IData)(vlSelfRef.__PVT__sdram_bankmachine1_refresh_gnt) 
                                        & ((IData)(vlSelfRef.__PVT__sdram_bankmachine2_refresh_gnt) 
                                           & (IData)(vlSelfRef.__PVT__sdram_bankmachine3_refresh_gnt)))) 
                                    << 5U))) | ((0x10U 
                                                 & (((~ (IData)(vlSelfRef.__PVT__sdram_read_available)) 
                                                     | (0U 
                                                        == (IData)(vlSelfRef.__PVT__sdram_time0))) 
                                                    << 4U)) 
                                                | (((IData)(vlSelfRef.__PVT__sdram_write_available) 
                                                    << 3U) 
                                                   | (IData)(vlSelfRef.__PVT__multiplexer_state))));
    vlSelfRef.__PVT__multiplexer_next_state = Vsim__ConstPool__TABLE_habafd874_0
        [__Vtableidx54];
    __Vtableidx68 = (((IData)(vlSelfRef.__PVT__sdram_choose_req_valids) 
                      << 2U) | (IData)(vlSelfRef.__PVT__sdram_choose_req_grant));
    vlSelfRef.__PVT__rhs_self14 = Vsim__ConstPool__TABLE_h0ce8a933_0
        [__Vtableidx68];
    vlSelfRef.__PVT__bankmodel0_write_port_dat_w = 0U;
    if (vlSelfRef.__PVT__bankmodel0_active) {
        vlSelfRef.__PVT__bankmodel0_write_port_dat_w 
            = vlSelfRef.__PVT__sdram_master_p0_wrdata;
    }
    vlSelfRef.__PVT__bankmodel1_write_port_dat_w = 0U;
    if (vlSelfRef.__PVT__bankmodel1_active) {
        vlSelfRef.__PVT__bankmodel1_write_port_dat_w 
            = vlSelfRef.__PVT__sdram_master_p0_wrdata;
    }
    vlSelfRef.__PVT__bankmodel2_write_port_dat_w = 0U;
    if (vlSelfRef.__PVT__bankmodel2_active) {
        vlSelfRef.__PVT__bankmodel2_write_port_dat_w 
            = vlSelfRef.__PVT__sdram_master_p0_wrdata;
    }
    vlSelfRef.__PVT__bankmodel3_write_port_dat_w = 0U;
    if (vlSelfRef.__PVT__bankmodel3_active) {
        vlSelfRef.__PVT__bankmodel3_write_port_dat_w 
            = vlSelfRef.__PVT__sdram_master_p0_wrdata;
    }
    vlSelfRef.__PVT__dfiphasemodel_precharge = 0U;
    vlSelfRef.__PVT__dfiphasemodel_activate = 0U;
    if (__VdfgExtracted_h65cf24ae__0) {
        vlSelfRef.__PVT__dfiphasemodel_precharge = 
            (1U & (~ (IData)(vlSelfRef.__PVT__sdram_master_p0_we_n)));
        vlSelfRef.__PVT__dfiphasemodel_activate = vlSelfRef.__PVT__sdram_master_p0_we_n;
    }
    vlSelfRef.__PVT__dfiphasemodel_write = 0U;
    vlSelfRef.__PVT__dfiphasemodel_read = 0U;
    if (__VdfgExtracted_h029cf0d2__0) {
        vlSelfRef.__PVT__dfiphasemodel_write = (1U 
                                                & (~ (IData)(vlSelfRef.__PVT__sdram_master_p0_we_n)));
        vlSelfRef.__PVT__dfiphasemodel_read = vlSelfRef.__PVT__sdram_master_p0_we_n;
    }
    vlSelfRef.__PVT__sdram_choose_req_cmd_payload_cas = 0U;
    vlSelfRef.__PVT__sdram_choose_req_cmd_payload_ras = 0U;
    vlSelfRef.__PVT__sdram_choose_req_cmd_payload_we = 0U;
    if (vlSelfRef.__PVT__rhs_self14) {
        vlSelfRef.__PVT__sdram_choose_req_cmd_payload_cas 
            = vlSelfRef.__PVT__t_self3;
        vlSelfRef.__PVT__sdram_choose_req_cmd_payload_ras 
            = vlSelfRef.__PVT__t_self4;
        vlSelfRef.__PVT__sdram_choose_req_cmd_payload_we 
            = vlSelfRef.__PVT__t_self5;
    }
    vlSelfRef.__PVT__bankmodel0_precharge = 0U;
    vlSelfRef.__PVT__bankmodel1_precharge = 0U;
    if (vlSelfRef.__PVT__dfiphasemodel_precharge) {
        vlSelfRef.__PVT__bankmodel0_precharge = (1U 
                                                 & ((0U 
                                                     == (IData)(vlSelfRef.__PVT__sdram_master_p0_bank)) 
                                                    | ((IData)(vlSelfRef.__PVT__sdram_master_p0_address) 
                                                       >> 0xaU)));
        vlSelfRef.__PVT__bankmodel1_precharge = (1U 
                                                 & ((1U 
                                                     == (IData)(vlSelfRef.__PVT__sdram_master_p0_bank)) 
                                                    | ((IData)(vlSelfRef.__PVT__sdram_master_p0_address) 
                                                       >> 0xaU)));
    }
}
