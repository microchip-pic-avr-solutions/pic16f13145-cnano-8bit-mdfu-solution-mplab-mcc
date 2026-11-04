/**
 * Generated Pins header File
 * 
 * @file pins.h
 * 
 * @defgroup  pinsdriver Pins Driver
 * 
 * @brief This is generated driver header for pins. 
 *        This header file provides APIs for all pins selected in the GUI.
 *
 * @version Driver Version  3.0.0
*/

/*
© [2026] Microchip Technology Inc. and its subsidiaries.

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

#ifndef PINS_H
#define PINS_H

#include <xc.h>

#define INPUT   1
#define OUTPUT  0

#define HIGH    1
#define LOW     0

#define ANALOG      1
#define DIGITAL     0

#define PULL_UP_ENABLED      1
#define PULL_UP_DISABLED     0

// get/set IO_RB5 aliases
#define CHIP_SELECT_TRIS                 TRISBbits.TRISB5
#define CHIP_SELECT_LAT                  LATBbits.LATB5
#define CHIP_SELECT_PORT                 PORTBbits.RB5
#define CHIP_SELECT_WPU                  WPUBbits.WPUB5
#define CHIP_SELECT_OD                   ODCONBbits.ODCB5
#define CHIP_SELECT_ANS                  ANSELBbits.ANSB5
#define CHIP_SELECT_SetHigh()            do { LATBbits.LATB5 = 1; } while(0)
#define CHIP_SELECT_SetLow()             do { LATBbits.LATB5 = 0; } while(0)
#define CHIP_SELECT_Toggle()             do { LATBbits.LATB5 = ~LATBbits.LATB5; } while(0)
#define CHIP_SELECT_GetValue()           PORTBbits.RB5
#define CHIP_SELECT_SetDigitalInput()    do { TRISBbits.TRISB5 = 1; } while(0)
#define CHIP_SELECT_SetDigitalOutput()   do { TRISBbits.TRISB5 = 0; } while(0)
#define CHIP_SELECT_SetPullup()          do { WPUBbits.WPUB5 = 1; } while(0)
#define CHIP_SELECT_ResetPullup()        do { WPUBbits.WPUB5 = 0; } while(0)
#define CHIP_SELECT_SetPushPull()        do { ODCONBbits.ODCB5 = 0; } while(0)
#define CHIP_SELECT_SetOpenDrain()       do { ODCONBbits.ODCB5 = 1; } while(0)
#define CHIP_SELECT_SetAnalogMode()      do { ANSELBbits.ANSB5 = 1; } while(0)
#define CHIP_SELECT_SetDigitalMode()     do { ANSELBbits.ANSB5 = 0; } while(0)
// get/set IO_RB7 aliases
#define IO_RB7_TRIS                 TRISBbits.TRISB7
#define IO_RB7_LAT                  LATBbits.LATB7
#define IO_RB7_PORT                 PORTBbits.RB7
#define IO_RB7_WPU                  WPUBbits.WPUB7
#define IO_RB7_OD                   ODCONBbits.ODCB7
#define IO_RB7_ANS                  ANSELBbits.ANSB7
#define IO_RB7_SetHigh()            do { LATBbits.LATB7 = 1; } while(0)
#define IO_RB7_SetLow()             do { LATBbits.LATB7 = 0; } while(0)
#define IO_RB7_Toggle()             do { LATBbits.LATB7 = ~LATBbits.LATB7; } while(0)
#define IO_RB7_GetValue()           PORTBbits.RB7
#define IO_RB7_SetDigitalInput()    do { TRISBbits.TRISB7 = 1; } while(0)
#define IO_RB7_SetDigitalOutput()   do { TRISBbits.TRISB7 = 0; } while(0)
#define IO_RB7_SetPullup()          do { WPUBbits.WPUB7 = 1; } while(0)
#define IO_RB7_ResetPullup()        do { WPUBbits.WPUB7 = 0; } while(0)
#define IO_RB7_SetPushPull()        do { ODCONBbits.ODCB7 = 0; } while(0)
#define IO_RB7_SetOpenDrain()       do { ODCONBbits.ODCB7 = 1; } while(0)
#define IO_RB7_SetAnalogMode()      do { ANSELBbits.ANSB7 = 1; } while(0)
#define IO_RB7_SetDigitalMode()     do { ANSELBbits.ANSB7 = 0; } while(0)
// get/set IO_RC2 aliases
#define BL_INDICATOR_TRIS                 TRISCbits.TRISC2
#define BL_INDICATOR_LAT                  LATCbits.LATC2
#define BL_INDICATOR_PORT                 PORTCbits.RC2
#define BL_INDICATOR_WPU                  WPUCbits.WPUC2
#define BL_INDICATOR_OD                   ODCONCbits.ODCC2
#define BL_INDICATOR_ANS                  ANSELCbits.ANSC2
#define BL_INDICATOR_SetHigh()            do { LATCbits.LATC2 = 1U; } while(0)
#define BL_INDICATOR_SetLow()             do { LATCbits.LATC2 = 0U; } while(0)
#define BL_INDICATOR_Toggle()             do { LATCbits.LATC2 = ~LATCbits.LATC2; } while(0)
#define BL_INDICATOR_GetValue()           PORTCbits.RC2
#define BL_INDICATOR_SetDigitalInput()    do { TRISCbits.TRISC2 = 1; } while(0)
#define BL_INDICATOR_SetDigitalOutput()   do { TRISCbits.TRISC2 = 0; } while(0)
#define BL_INDICATOR_SetPullup()          do { WPUCbits.WPUC2 = 1; } while(0)
#define BL_INDICATOR_ResetPullup()        do { WPUCbits.WPUC2 = 0; } while(0)
#define BL_INDICATOR_SetPushPull()        do { ODCONCbits.ODCC2 = 0; } while(0)
#define BL_INDICATOR_SetOpenDrain()       do { ODCONCbits.ODCC2 = 1; } while(0)
#define BL_INDICATOR_SetAnalogMode()      do { ANSELCbits.ANSC2 = 1; } while(0)
#define BL_INDICATOR_SetDigitalMode()     do { ANSELCbits.ANSC2 = 0; } while(0)
// get/set IO_RC3 aliases
#define BL_ENTRY_TRIS                 TRISCbits.TRISC3
#define BL_ENTRY_LAT                  LATCbits.LATC3
#define BL_ENTRY_PORT                 PORTCbits.RC3
#define BL_ENTRY_WPU                  WPUCbits.WPUC3
#define BL_ENTRY_OD                   ODCONCbits.ODCC3
#define BL_ENTRY_ANS                  ANSELCbits.ANSC3
#define BL_ENTRY_SetHigh()            do { LATCbits.LATC3 = 1; } while(0)
#define BL_ENTRY_SetLow()             do { LATCbits.LATC3 = 0; } while(0)
#define BL_ENTRY_Toggle()             do { LATCbits.LATC3 = ~LATCbits.LATC3; } while(0)
#define BL_ENTRY_GetValue()           PORTCbits.RC3
#define BL_ENTRY_SetDigitalInput()    do { TRISCbits.TRISC3 = 1; } while(0)
#define BL_ENTRY_SetDigitalOutput()   do { TRISCbits.TRISC3 = 0; } while(0)
#define BL_ENTRY_SetPullup()          do { WPUCbits.WPUC3 = 1; } while(0)
#define BL_ENTRY_ResetPullup()        do { WPUCbits.WPUC3 = 0; } while(0)
#define BL_ENTRY_SetPushPull()        do { ODCONCbits.ODCC3 = 0; } while(0)
#define BL_ENTRY_SetOpenDrain()       do { ODCONCbits.ODCC3 = 1; } while(0)
#define BL_ENTRY_SetAnalogMode()      do { ANSELCbits.ANSC3 = 1; } while(0)
#define BL_ENTRY_SetDigitalMode()     do { ANSELCbits.ANSC3 = 0; } while(0)
// get/set IO_RC6 aliases
#define IO_RC6_TRIS                 TRISCbits.TRISC6
#define IO_RC6_LAT                  LATCbits.LATC6
#define IO_RC6_PORT                 PORTCbits.RC6
#define IO_RC6_WPU                  WPUCbits.WPUC6
#define IO_RC6_OD                   ODCONCbits.ODCC6
#define IO_RC6_ANS                  ANSELCbits.ANSC6
#define IO_RC6_SetHigh()            do { LATCbits.LATC6 = 1; } while(0)
#define IO_RC6_SetLow()             do { LATCbits.LATC6 = 0; } while(0)
#define IO_RC6_Toggle()             do { LATCbits.LATC6 = ~LATCbits.LATC6; } while(0)
#define IO_RC6_GetValue()           PORTCbits.RC6
#define IO_RC6_SetDigitalInput()    do { TRISCbits.TRISC6 = 1; } while(0)
#define IO_RC6_SetDigitalOutput()   do { TRISCbits.TRISC6 = 0; } while(0)
#define IO_RC6_SetPullup()          do { WPUCbits.WPUC6 = 1; } while(0)
#define IO_RC6_ResetPullup()        do { WPUCbits.WPUC6 = 0; } while(0)
#define IO_RC6_SetPushPull()        do { ODCONCbits.ODCC6 = 0; } while(0)
#define IO_RC6_SetOpenDrain()       do { ODCONCbits.ODCC6 = 1; } while(0)
#define IO_RC6_SetAnalogMode()      do { ANSELCbits.ANSC6 = 1; } while(0)
#define IO_RC6_SetDigitalMode()     do { ANSELCbits.ANSC6 = 0; } while(0)
// get/set IO_RC7 aliases
#define IO_RC7_TRIS                 TRISCbits.TRISC7
#define IO_RC7_LAT                  LATCbits.LATC7
#define IO_RC7_PORT                 PORTCbits.RC7
#define IO_RC7_WPU                  WPUCbits.WPUC7
#define IO_RC7_OD                   ODCONCbits.ODCC7
#define IO_RC7_ANS                  ANSELCbits.ANSC7
#define IO_RC7_SetHigh()            do { LATCbits.LATC7 = 1; } while(0)
#define IO_RC7_SetLow()             do { LATCbits.LATC7 = 0; } while(0)
#define IO_RC7_Toggle()             do { LATCbits.LATC7 = ~LATCbits.LATC7; } while(0)
#define IO_RC7_GetValue()           PORTCbits.RC7
#define IO_RC7_SetDigitalInput()    do { TRISCbits.TRISC7 = 1; } while(0)
#define IO_RC7_SetDigitalOutput()   do { TRISCbits.TRISC7 = 0; } while(0)
#define IO_RC7_SetPullup()          do { WPUCbits.WPUC7 = 1; } while(0)
#define IO_RC7_ResetPullup()        do { WPUCbits.WPUC7 = 0; } while(0)
#define IO_RC7_SetPushPull()        do { ODCONCbits.ODCC7 = 0; } while(0)
#define IO_RC7_SetOpenDrain()       do { ODCONCbits.ODCC7 = 1; } while(0)
#define IO_RC7_SetAnalogMode()      do { ANSELCbits.ANSC7 = 1; } while(0)
#define IO_RC7_SetDigitalMode()     do { ANSELCbits.ANSC7 = 0; } while(0)
/**
 * @ingroup  pinsdriver
 * @brief GPIO and peripheral I/O initialization
 * @param none
 * @return none
 */
void PIN_MANAGER_Initialize (void);

/**
 * @ingroup  pinsdriver
 * @brief Interrupt on Change Handling routine
 * @param none
 * @return none
 */
void PIN_MANAGER_IOC(void);


#endif // PINS_H
/**
 End of File
*/