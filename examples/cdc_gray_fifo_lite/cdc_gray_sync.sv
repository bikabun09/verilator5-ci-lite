// Minimal 2-FF Gray-code pointer synchronizer (Verilator 5 CI Lite example)
module cdc_gray_sync #(
  parameter int W = 5
) (
  input  logic         dst_clk,
  input  logic         dst_rst_n,
  input  logic [W-1:0] bin_in,
  output logic [W-1:0] gray_sync_out
);
  logic [W-1:0] gray_d;
  logic [W-1:0] sync_q1, sync_q2;

  always_comb begin
    gray_d = bin_in ^ (bin_in >> 1);
  end

  always_ff @(posedge dst_clk or negedge dst_rst_n) begin
    if (!dst_rst_n) begin
      sync_q1 <= '0;
      sync_q2 <= '0;
    end else begin
      sync_q1 <= gray_d;
      sync_q2 <= sync_q1;
    end
  end

  assign gray_sync_out = sync_q2;
endmodule
