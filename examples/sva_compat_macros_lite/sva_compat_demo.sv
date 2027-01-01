// MIT License — Compatible Verilator 5.020 SVA macro demo with negative fault-injection (MIT License)
// Replaces unsupported ##[1:N] sequence ranges with deterministic counter-based assertions.
module sva_compat_demo #(
    parameter int MAX_WAIT = 4
) (
    input  logic clk,
    input  logic rst_n,
    input  logic req,
    output logic ack
);
    logic [2:0] delay_cnt;
    logic       busy;

    always_ff @(posedge clk) begin
        if (!rst_n) begin
            busy      <= 1'b0;
            delay_cnt <= '0;
            ack       <= 1'b0;
        end else begin
            ack <= 1'b0;
            if (req && !busy) begin
                busy      <= 1'b1;
                delay_cnt <= 3'd1;
            end else if (busy) begin
                if (delay_cnt == 3'd2) begin
`ifdef BUG_DROP_ACK
                    // Fault injection: drop ack to prove negative regression catches hangs
                    ack <= 1'b0;
`else
                    ack <= 1'b1;
`endif
                    busy      <= 1'b0;
                    delay_cnt <= '0;
                end else begin
                    delay_cnt <= delay_cnt + 3'd1;
                end
            end
        end
    end

    // Counter-based compatible replacement for: assert property (@(posedge clk) disable iff (!rst_n) req |-> ##[1:MAX_WAIT] ack);
    logic       sva_pending;
    int unsigned sva_wait;
    always_ff @(posedge clk) begin
        if (!rst_n) begin
            sva_pending <= 1'b0;
            sva_wait    <= 0;
        end else begin
            if (req && !sva_pending) begin
                sva_pending <= 1'b1;
                sva_wait    <= 1;
            end else if (ack) begin
                sva_pending <= 1'b0;
                sva_wait    <= 0;
            end else if (sva_pending) begin
                sva_wait <= sva_wait + 1;
            end
            if (sva_pending) begin
                assert (sva_wait <= MAX_WAIT)
                    else begin
                        $error("SVA_TIMEOUT: ack did not arrive within %0d cycles (waited=%0d)", MAX_WAIT, sva_wait);
                        $fatal(1, "Negative regression caught missing ack");
                    end
            end
        end
    end
endmodule
