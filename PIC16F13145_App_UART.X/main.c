 /*
 * MAIN Generated Driver File
 * 
 * @file main.c
 * 
 * @defgroup main MAIN
 * 
 * @brief This is the generated driver implementation file for the MAIN driver.
 *
 * @version MAIN Driver Version 1.0.2
 *
 * @version Package Version: 3.1.2
*/

/*
� [2026] Microchip Technology Inc. and its subsidiaries.

    Subject to your compliance with these terms, you may use Microchip 
    software and any derivatives exclusively with Microchip products. 
    You are responsible for complying with 3rd party license terms  
    applicable to your use of 3rd party software (including open source  
    software) that may accompany Microchip software. SOFTWARE IS ?AS IS.? 
    NO WARRANTIES, WHETHER EXPRESS, IMPLIED OR STATUTORY, APPLY TO THIS 
    SOFTWARE, INCLUDING ANY IMPLIED WARRANTIES OF NON-INFRINGEMENT,  
    MERCHANTABILITY, OR FITNESS FOR A PARTICULAR PURPOSE. IN NO EVENT 
    WILL MICROCHIP BE LIABLE FOR ANY INDIRECT, SPECIAL, PUNITIVE, 
    INCIDENTAL OR CONSEQUENTIAL LOSS, DAMAGE, COST OR EXPENSE OF ANY 
    KIND WHATSOEVER RELATED TO THE SOFTWARE, HOWEVER CAUSED, EVEN IF 
    MICROCHIP HAS BEEN ADVISED OF THE POSSIBILITY OR THE DAMAGES ARE 
    FORESEEABLE. TO THE FULLEST EXTENT ALLOWED BY LAW, MICROCHIP?S 
    TOTAL LIABILITY ON ALL CLAIMS RELATED TO THE SOFTWARE WILL NOT 
    EXCEED AMOUNT OF FEES, IF ANY, YOU PAID DIRECTLY TO MICROCHIP FOR 
    THIS SOFTWARE.
*/
#include "mcc_generated_files/system/system.h"

/*
    Main application
*/
volatile const uint32_t
#ifdef __XC8__UART
__at(0x1FFC)
#endif
applicationFooter __attribute__((used, section("application_footer"))) = 0xFFFFFFFF;
static flash_address_t footerSignatureLocation = 0x1FFC;

#define TMR0_GET_POSTSCALER()       (((T0CON0) & 0x0FU) + 1U)
#define TMR0_CALLBACK_PERIOD_MS()   ((((uint32_t)Timer0_PeriodGet() + 1UL) * (uint32_t)TMR0_GET_POSTSCALER() * 1000UL) / TMR0_CLOCK_FREQ)
#define LED_TOGGLE_PERIOD_MS        (500U)  // Change this value to adjust LED blink rate (in milliseconds)
#define LED_BLINK_COUNTER_THRESHOLD ((LED_TOGGLE_PERIOD_MS) / TMR0_CALLBACK_PERIOD_MS())

void BlinkLED(void)
{
    static uint8_t counter = 0;
    counter++;
    if(counter >= LED_BLINK_COUNTER_THRESHOLD)
    {
        LED_Toggle();
        counter = 0;
    }
}

int main(void)
{
    SYSTEM_Initialize();
    // If using interrupts in PIC18 High/Low Priority Mode you need to enable the Global High and Low Interrupts
    // If using interrupts in PIC Mid-Range Compatibility Mode you need to enable the Global and Peripheral Interrupts
    // Use the following macros to:

    // Enable the Global Interrupts
    INTERRUPT_GlobalInterruptEnable();

    // Disable the Global Interrupts
    //INTERRUPT_GlobalInterruptDisable();

    // Enable the Peripheral Interrupts
    INTERRUPT_PeripheralInterruptEnable();

    // Disable the Peripheral Interrupts
    //INTERRUPT_PeripheralInterruptDisable();

    Timer0_OverflowCallbackRegister(&BlinkLED);

    while(1)
    {
        // Check if button is pressed (RC3 reads LOW when pressed)
        if(BTN_GetValue() == 0)
        {
            __delay_ms(50);  // Debounce
            if(BTN_GetValue() == 0)  // Still pressed
            {
                // Trigger reset to re-enter bootloader
                asm("reset");
            }
        }
    }
}