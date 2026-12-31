module apb3_csr_lite (
  input  logic        pclk,
  input  logic        presetn,
  input  logic        psel,
  input  logic        penable,
  input  logic        pwrite,
  input  logic [7:0]  paddr,
  input  logic [31:0] pwdata,
  output logic [31:0] prdata,
  output logic        pready,
  output logic        pslverr
);
  logic [31:0] ctrl_reg;
  logic [31:0] status_reg;
  assign pready = 1'b1;

  always_ff @(posedge pclk or negedge presetn) begin
    if (!presetn) begin
      ctrl_reg   <= 32'h0;
      status_reg <= 32'h0000_0001;
    end else if (psel && penable && pwrite && paddr == 8'h00) begin
      ctrl_reg <= pwdata;
    end
  end

  always_comb begin
    prdata  = 32'h0;
    pslverr = 1'b0;
    if (psel) begin
      unique case (paddr)
        8'h00: prdata = ctrl_reg;
        8'h04: prdata = status_reg;
        default: pslverr = 1'b1;
      endcase
    end
  end
endmodule
