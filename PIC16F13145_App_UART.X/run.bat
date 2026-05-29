REM - @file: run.bat
REM - @description: Batch script that demonstrates the CLI call to initiate a
REM -               DFU using the pymdfu host tool
REM -
REM - @requirements:  python, pymdfu
REM ----------------------------------------------------------------------------
pymdfu update -v debug --tool serial --port <COM_PORT> --baudrate 9600 --image App_UART.img