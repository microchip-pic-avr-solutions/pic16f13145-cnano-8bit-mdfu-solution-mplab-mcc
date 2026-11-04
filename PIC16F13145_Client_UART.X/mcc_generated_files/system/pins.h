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
// get/set IO_RC4 aliases
#define IO_RC4_TRIS                 TRISCbits.TRISC4
#define IO_RC4_LAT                  LATCbits.LATC4
#define IO_RC4_PORT                 PORTCbits.RC4
#define IO_RC4_WPU                  WPUCbits.WPUC4
#define IO_RC4_OD                   ODCONCbits.ODCC4
#define IO_RC4_ANS                  ANSELCbits.ANSC4
#define IO_RC4_SetHigh()            do { LATCbits.LATC4 = 1; } while(0)
#define IO_RC4_SetLow()             do { LATCbits.LATC4 = 0; } while(0)
#define IO_RC4_Toggle()             do { LATCbits.LATC4 = ~LATCbits.LATC4; } while(0)
#define IO_RC4_GetValue()           PORTCbits.RC4
#define IO_RC4_SetDigitalInput()    do { TRISCbits.TRISC4 = 1; } while(0)
#define IO_RC4_SetDigitalOutput()   do { TRISCbits.TRISC4 = 0; } while(0)
#define IO_RC4_SetPullup()          do { WPUCbits.WPUC4 = 1; } while(0)
#define IO_RC4_ResetPullup()        do { WPUCbits.WPUC4 = 0; } while(0)
#define IO_RC4_SetPushPull()        do { ODCONCbits.ODCC4 = 0; } while(0)
#define IO_RC4_SetOpenDrain()       do { ODCONCbits.ODCC4 = 1; } while(0)
#define IO_RC4_SetAnalogMode()      do { ANSELCbits.ANSC4 = 1; } while(0)
#define IO_RC4_SetDigitalMode()     do { ANSELCbits.ANSC4 = 0; } while(0)
// get/set IO_RC5 aliases
#define IO_RC5_TRIS                 TRISCbits.TRISC5
#define IO_RC5_LAT                  LATCbits.LATC5
#define IO_RC5_PORT                 PORTCbits.RC5
#define IO_RC5_WPU                  WPUCbits.WPUC5
#define IO_RC5_OD                   ODCONCbits.ODCC5
#define IO_RC5_ANS                  ANSELCbits.ANSC5
#define IO_RC5_SetHigh()            do { LATCbits.LATC5 = 1; } while(0)
#define IO_RC5_SetLow()             do { LATCbits.LATC5 = 0; } while(0)
#define IO_RC5_Toggle()             do { LATCbits.LATC5 = ~LATCbits.LATC5; } while(0)
#define IO_RC5_GetValue()           PORTCbits.RC5
#define IO_RC5_SetDigitalInput()    do { TRISCbits.TRISC5 = 1; } while(0)
#define IO_RC5_SetDigitalOutput()   do { TRISCbits.TRISC5 = 0; } while(0)
#define IO_RC5_SetPullup()          do { WPUCbits.WPUC5 = 1; } while(0)
#define IO_RC5_ResetPullup()        do { WPUCbits.WPUC5 = 0; } while(0)
#define IO_RC5_SetPushPull()        do { ODCONCbits.ODCC5 = 0; } while(0)
#define IO_RC5_SetOpenDrain()       do { ODCONCbits.ODCC5 = 1; } while(0)
#define IO_RC5_SetAnalogMode()      do { ANSELCbits.ANSC5 = 1; } while(0)
#define IO_RC5_SetDigitalMode()     do { ANSELCbits.ANSC5 = 0; } while(0)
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