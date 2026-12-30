// Minimal AXI4-Stream handshake SVA checker (MIT License)
// Checks backpressure stability (TVALID/TDATA/TKEEP/TLAST held until TREADY).
module axis_handshake_sva #(
  parameter int DATA_W = 32
) (
  input  logic                clk,
  input  logic                rst,
  input  logic                tvalid,
  input  logic                tready,
  input  logic [DATA_W-1:0]   tdata,
  input  logic [DATA_W/8-1:0] tkeep,
  input  logic                tlast
);
  logic                prev_stall;
  logic [DATA_W-1:0]   prev_tdata;
  logic [DATA_W/8-1:0] prev_tkeep;
  logic                prev_tlast;

  always_ff @(posedge clk) begin
    if (rst) begin
      prev_stall <= 1'b0;
      prev_tdata <= '0;
      prev_tkeep <= '0;
      prev_tlast <= 1'b0;
    end else begin
      if (prev_stall) begin
        assert (tvalid) else $error("AXI4-S violation: tvalid dropped during stall");
        assert (tdata == prev_tdata) else $error("AXI4-S violation: tdata changed during stall");
        assert (tkeep == prev_tkeep) else $error("AXI4-S violation: tkeep changed during stall");
        assert (tlast == prev_tlast) else $error("AXI4-S violation: tlast changed during stall");
      end
      prev_stall <= (tvalid && !tready);
      prev_tdata <= tdata;
      prev_tkeep <= tkeep;
      prev_tlast <= tlast;
    end
  end
endmodule
