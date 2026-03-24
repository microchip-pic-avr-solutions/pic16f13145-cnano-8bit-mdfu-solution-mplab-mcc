REM - @file: run.bat
REM - @description: Batch script that demonstrates the CLI call to initiate a
REM -               DFU using the pymdfu host tool
REM -
REM - @requirements:  python, pymdfu
REM ----------------------------------------------------------------------------

pymdfu update --tool mcp2210 --image ./App_SPI.img --chip-select 7 --clk-speed 50000 -v debug

