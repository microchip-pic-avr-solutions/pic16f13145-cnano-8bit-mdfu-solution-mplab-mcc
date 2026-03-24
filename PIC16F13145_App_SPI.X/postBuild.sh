# - File: postBuild.sh
# - Description: Shell script that can be executed in the MPLAB X post build
# -               step to build the application binary image.
# - 
# - Requirements: python, pyfwimagebuilder, hexmate
# - Arguments:
# -     $1 - the INPUT_IMAGE_PATH argument is passed by the MPLAB post build step and it holds the output image path. (.hex or .elf normally)
# -     $2 - the IS_DEBUG argument is passed by the MPLAB post build step to identify if the application is being built to a hex file (for production) or an elf file (for debugging).
# ----------------------------------------------------------------------------

# - Create variables from given script arguments
INPUT_IMAGE_PATH=$1
IS_DEBUG=$2
OUTPUT_IMAGE_PATH="App_SPI.img"
# - Relative path to client config file
CONFIG_FILE_PATH="../PIC16F13145_Client_SPI.X/mcc_generated_files/bootloader/configurations/bootloader_configuration.toml"

if [ "$IS_DEBUG" = false ]; then
    # - Build the application binary
    pyfwimagebuilder build -i $INPUT_IMAGE_PATH -c $CONFIG_FILE_PATH -o $OUTPUT_IMAGE_PATH
else
    # - When building in debug mode we cannot run hexmate operations
    echo "Warning - Post Build Process was Skipped."
    echo "Warning - Application is being built in Debug mode."
fi