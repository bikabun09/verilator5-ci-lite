module tb_apb3_csr_lite;
  logic pclk = 0, presetn = 0, psel = 0, penable = 0, pwrite = 0;
  logic [7:0] paddr = 0;
  logic [31:0] pwdata = 0, prdata;
  logic pready, pslverr;

  always #5 pclk <= ~pclk;
  apb3_csr_lite dut (.*);

  task automatic apb_write(input logic [7:0] a, input logic [31:0] d);
    @(negedge pclk); psel = 1; pwrite = 1; penable = 0; paddr = a; pwdata = d;
    @(negedge pclk); penable = 1;
    @(posedge pclk);
    @(negedge pclk); psel = 0; penable = 0; pwrite = 0;
  endtask

  initial begin
    #12 presetn = 1;
    apb_write(8'h00, 32'hDEAD_BEEF);
    // Read back CTRL
    @(negedge pclk); psel = 1; pwrite = 0; penable = 0; paddr = 8'h00;
    @(negedge pclk); penable = 1; #1;
    if (!pready || prdata !== 32'hDEAD_BEEF || pslverr) $fatal(1, "CTRL readback mismatch");
    // Unmapped address must assert PSLVERR
    @(negedge pclk); paddr = 8'hFC; #1;
    if (!pslverr) $fatal(1, "Expected PSLVERR on unmapped addr");
    $display("PASS: apb3_regmap_csr_lite (CTRL readback + PSLVERR check)");
    $finish;
  end
endmodule
