#include <xc.h>
#include "lcd.h"

#define _XTAL_FREQ 8000000UL

// ==========================================
// CONFIGURATION BITS
// ==========================================
#pragma config FOSC = INTOSCIO_EC
#pragma config CPUDIV = OSC1_PLL2
#pragma config WDT = OFF
#pragma config LVP = OFF
#pragma config PBADEN = OFF
#pragma config MCLRE = ON
#pragma config DEBUG = OFF

// ==========================================
// PIN DEFINITIONS
// ==========================================
#define FLAME_SENSOR PORTBbits.RB2
#define GAS_SENSOR   PORTBbits.RB3

#define BUZZER       LATBbits.LATB4
#define RED_LED      LATBbits.LATB5
#define GREEN_LED    LATBbits.LATB6

// Sensor detection polarity
#define FLAME_ACTIVE 0
#define GAS_ACTIVE   1

// ==========================================
// SYSTEM INITIALIZATION
// ==========================================
void System_Init(void)
{
    // Configure 8 MHz internal oscillator
    OSCCON = 0x72;

    // Configure pins as digital I/O
    ADCON0 = 0x00;
    ADCON1 = 0x0F;
    CMCON = 0x07;

    // Initialize output latches
    LATB = 0x00;
    LATD = 0x00;

    // LCD control pins
    TRISBbits.TRISB0 = 0;
    TRISBbits.TRISB1 = 0;

    // LCD data pins
    TRISD = 0x00;

    // Sensor inputs
    TRISBbits.TRISB2 = 1;
    TRISBbits.TRISB3 = 1;

    // Alert outputs
    TRISBbits.TRISB4 = 0;
    TRISBbits.TRISB5 = 0;
    TRISBbits.TRISB6 = 0;

    // Initialize LCD
    Lcd_Init();
    Lcd_Clear();
}

// ==========================================
// MAIN PROGRAM
// ==========================================
void main(void)
{
    unsigned char fire;
    unsigned char gas;
    unsigned char state;
    unsigned char previous_state = 255;

    System_Init();

    while (1)
    {
        // Read sensor status
        fire = (FLAME_SENSOR == FLAME_ACTIVE);
        gas = (GAS_SENSOR == GAS_ACTIVE);

        // Determine operating condition
        state = (fire << 1) | gas;

        // Control buzzer and LEDs
        if (fire || gas)
        {
            BUZZER = 1;
            RED_LED = 1;
            GREEN_LED = 0;
        }
        else
        {
            BUZZER = 0;
            RED_LED = 0;
            GREEN_LED = 1;
        }

        // Update LCD only when status changes
        if (state != previous_state)
        {
            Lcd_Clear();

            switch (state)
            {
                // Normal condition
                case 0:
                    Lcd_Set_Cursor(1, 1);
                    Lcd_Write_String("Flame: SAFE");

                    Lcd_Set_Cursor(2, 1);
                    Lcd_Write_String("Gas: SAFE");
                    break;

                // Gas detected
                case 1:
                    Lcd_Set_Cursor(1, 1);
                    Lcd_Write_String("Flame: SAFE");

                    Lcd_Set_Cursor(2, 1);
                    Lcd_Write_String("Gas: DETECTED");
                    break;

                // Flame detected
                case 2:
                    Lcd_Set_Cursor(1, 1);
                    Lcd_Write_String("Flame: DETECTED");

                    Lcd_Set_Cursor(2, 1);
                    Lcd_Write_String("Gas: SAFE");
                    break;

                // Both fire and gas detected
                case 3:
                    Lcd_Set_Cursor(1, 1);
                    Lcd_Write_String("Flame: DETECTED");

                    Lcd_Set_Cursor(2, 1);
                    Lcd_Write_String("Gas: DETECTED");
                    break;
            }

            previous_state = state;
        }

        __delay_ms(100);
    }
}
