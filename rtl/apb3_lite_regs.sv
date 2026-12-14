// SPDX-License-Identifier: MIT
// Minimal APB3 Slave Register Bank for Verilator 5 + cocotb CI Lite
//
// Register Map (word-aligned, 32-bit registers):
//   0x00 : ID_REG     (RO) - Constant 0x5635_4C54 ("V5LT")
//   0x04 : CTRL_REG   (RW) - General control register (reset 0x0000_0000)
//   0x08 : STATUS_REG (RO) - Lower 16 bits hold total valid register writes
//   0x0C : SCRATCH0   (RW) - Scratchpad register 0
//   0x10 : SCRATCH1   (RW) - Scratchpad register 1
//   0x14 : SCRATCH2   (RW) - Scratchpad register 2
//   0x18 : SCRATCH3   (RW) - Scratchpad register 3
//
// Protocol behavior:
//   - Zero wait states (pready = 1'b1).
//   - Asserts pslverr during ACCESS phase (psel && penable) on unaligned
//     addresses, out-of-range offsets (> 0x18), or writes to RO registers.

module apb3_lite_regs (
  input  logic        pclk,
  input  logic        presetn,
  input  logic [7:0]  paddr,
  input  logic        psel,
  input  logic        penable,
  input  logic        pwrite,
  input  logic [31:0] pwdata,
  output logic [31:0] prdata,
  output logic        pready,
  output logic        pslverr
);

  localparam logic [31:0] ID_VALUE = 32'h5635_4C54;  // "V5LT"

  logic [31:0] ctrl_q;
  logic [15:0] write_count_q;
  logic [31:0] scratch_q [0:3];

  logic access_phase;
  logic unaligned;
  logic in_range;
  logic is_ro_addr;
  logic bad_access;

  assign access_phase = psel && penable;
  assign unaligned    = (paddr[1:0] != 2'b00);
  assign in_range     = (paddr <= 8'h18);
  assign is_ro_addr   = (paddr == 8'h00) || (paddr == 8'h08);
  assign bad_access   = unaligned || !in_range || (pwrite && is_ro_addr);
  assign pready       = 1'b1;

  always_comb begin
    pslverr = 1'b0;
    prdata  = 32'h0000_0000;

    if (access_phase) begin
      if (bad_access) begin
        pslverr = 1'b1;
        prdata  = 32'hDEAD_0000 | {24'h00_0000, paddr};
      end else begin
        case (paddr)
          8'h00:   prdata = ID_VALUE;
          8'h04:   prdata = ctrl_q;
          8'h08:   prdata = {16'h0000, write_count_q};
          8'h0C:   prdata = scratch_q[0];
          8'h10:   prdata = scratch_q[1];
          8'h14:   prdata = scratch_q[2];
          8'h18:   prdata = scratch_q[3];
          default: prdata = 32'h0000_0000;
        endcase
      end
    end
  end

  always_ff @(posedge pclk or negedge presetn) begin
    if (!presetn) begin
      ctrl_q        <= 32'h0000_0000;
      write_count_q <= 16'h0000;
      scratch_q[0]  <= 32'h0000_0000;
      scratch_q[1]  <= 32'h0000_0000;
      scratch_q[2]  <= 32'h0000_0000;
      scratch_q[3]  <= 32'h0000_0000;
    end else if (access_phase && pwrite && !bad_access) begin
      write_count_q <= write_count_q + 16'd1;
      case (paddr)
        8'h04:   ctrl_q       <= pwdata;
        8'h0C:   scratch_q[0] <= pwdata;
        8'h10:   scratch_q[1] <= pwdata;
        8'h14:   scratch_q[2] <= pwdata;
        8'h18:   scratch_q[3] <= pwdata;
        default: ;
      endcase
    end
  end

endmodule
