# - @file: run.sh
# - @description: Shell script that demonstrates the CLI call to initiate a
# -               DFU using the pymdfu host tool
# -
# - @requirements:  python, pymdfu
# ----------------------------------------------------------------------------
pymdfu update --tool mcp2210 --image ./App_SPI.img --chip-select 7 --clk-speed 50000 -v debug
