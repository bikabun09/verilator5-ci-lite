// Zero-bubble registered AXI4-Stream skid buffer (MIT License)
// Breaks combinational tready path with 0 throughput bubbles under full throughput.
module axi4s_skid_buffer_lite #(
    parameter int DATA_W = 32
) (
    input  logic              clk,
    input  logic              rst_n,
    // Slave (input) interface
    input  logic              s_tvalid,
    output logic              s_tready,
    input  logic [DATA_W-1:0] s_tdata,
    input  logic              s_tlast,
    // Master (output) interface
    output logic              m_tvalid,
    input  logic              m_tready,
    output logic [DATA_W-1:0] m_tdata,
    output logic              m_tlast
);
    logic              skid_valid;
    logic [DATA_W-1:0] skid_data;
    logic              skid_last;

    assign s_tready = !skid_valid;

    always_ff @(posedge clk) begin
        if (!rst_n) begin
            m_tvalid   <= 1'b0;
            m_tdata    <= '0;
            m_tlast    <= 1'b0;
            skid_valid <= 1'b0;
            skid_data  <= '0;
            skid_last  <= 1'b0;
        end else begin
            if (!m_tvalid || m_tready) begin
                // Output register can accept a new beat this cycle
                if (skid_valid) begin
                    m_tvalid   <= 1'b1;
                    m_tdata    <= skid_data;
                    m_tlast    <= skid_last;
                    skid_valid <= 1'b0;
                end else if (s_tvalid) begin
                    m_tvalid <= 1'b1;
                    m_tdata  <= s_tdata;
                    m_tlast  <= s_tlast;
                end else begin
                    m_tvalid <= 1'b0;
                end
            end else if (s_tvalid && s_tready) begin
                // Downstream stalled while output register occupied: capture into skid buffer
                skid_valid <= 1'b1;
                skid_data  <= s_tdata;
                skid_last  <= s_tlast;
            end
        end
    end
endmodule
