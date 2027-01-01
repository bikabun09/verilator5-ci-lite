# cocotb UART Scoreboard Lite (Verilator 5)

Working, self-checking 8N1 UART TX + `cocotb` scoreboard using `ReadOnly()` / `NextTimeStep()` to eliminate post-NBA sampling races on Verilator 5.020, including a negative fault-injection check (`BUG_CORRUPT_STOP`).

## Run locally

```bash
make lint   # Verilator 5 -Wall --assert lint check
make test   # Run cocotb scoreboard burst (8 bytes)
make bug    # Confirm fault injection (corrupt stop bit) fails CI
```
