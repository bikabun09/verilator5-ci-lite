// Synthesizable 8N1 UART TX for Verilator 5 + cocotb scoreboard CI
module uart_tx #(
  parameter int CLKS_PER_BIT = 8
) (
  input  logic       clk,
  input  logic       rst_n,
  input  logic       tx_valid,
  input  logic [7:0] tx_data,
  output logic       tx_ready,
  output logic       tx_serial
);
  typedef enum logic [1:0] {
    IDLE  = 2'd0,
    START = 2'd1,
    DATA  = 2'd2,
    STOP  = 2'd3
  } state_t;

  state_t      state;
  localparam logic [15:0] BIT_MAX = 16'(CLKS_PER_BIT - 1);
  logic [15:0] clk_cnt;
  logic [2:0]  bit_idx;
  logic [7:0]  shreg;

  always_comb begin
    tx_ready = (state == IDLE);
  end

  always_ff @(posedge clk or negedge rst_n) begin
    if (!rst_n) begin
      state     <= IDLE;
      clk_cnt   <= '0;
      bit_idx   <= '0;
      shreg     <= '0;
      tx_serial <= 1'b1;
    end else begin
      unique case (state)
        IDLE: begin
          tx_serial <= 1'b1;
          clk_cnt   <= '0;
          bit_idx   <= '0;
          if (tx_valid) begin
            shreg     <= tx_data;
            tx_serial <= 1'b0; // start bit
            state     <= START;
          end
        end
        START: begin
          if (clk_cnt == BIT_MAX) begin
            clk_cnt   <= '0;
            tx_serial <= shreg[0];
            bit_idx   <= 3'd0;
            state     <= DATA;
          end else begin
            clk_cnt <= clk_cnt + 16'd1;
          end
        end
        DATA: begin
          if (clk_cnt == BIT_MAX) begin
            clk_cnt <= '0;
            if (bit_idx == 3'd7) begin
`ifdef BUG_CORRUPT_STOP
              tx_serial <= 1'b0; // injected fault: broken stop bit
`else
              tx_serial <= 1'b1; // stop bit
`endif
              state <= STOP;
            end else begin
              bit_idx   <= bit_idx + 3'd1;
              tx_serial <= shreg[bit_idx + 3'd1];
            end
          end else begin
            clk_cnt <= clk_cnt + 16'd1;
          end
        end
        STOP: begin
          if (clk_cnt == BIT_MAX) begin
            clk_cnt   <= '0;
            tx_serial <= 1'b1;
            state     <= IDLE;
          end else begin
            clk_cnt <= clk_cnt + 16'd1;
          end
        end
        default: begin
          state     <= IDLE;
          tx_serial <= 1'b1;
        end
      endcase
    end
  end
endmodule
