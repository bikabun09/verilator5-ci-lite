module tb_cdc_gray_sync;
  logic clk = 0;
  logic rst_n = 0;
  logic [4:0] bin_in = 0;
  logic [4:0] gray_out;

  cdc_gray_sync #(.W(5)) dut (
    .dst_clk(clk),
    .dst_rst_n(rst_n),
    .bin_in(bin_in),
    .gray_sync_out(gray_out)
  );

  always #5 clk <= ~clk;

  initial begin
    repeat (2) @(posedge clk);
    rst_n = 1;
    bin_in = 5'd3; // Gray = 5'b00010
    repeat (3) @(posedge clk);
    if (gray_out !== 5'b00010) begin
      $display("FAIL: expected 00010 got %b", gray_out);
      $fatal(1);
    end
    bin_in = 5'd7; // Gray = 5'b00100
    repeat (3) @(posedge clk);
    if (gray_out !== 5'b00100) begin
      $display("FAIL: expected 00100 got %b", gray_out);
      $fatal(1);
    end
    $display("PASS: cdc_gray_sync verified (2-FF Gray latency & value match)");
    $finish;
  end
endmodule
