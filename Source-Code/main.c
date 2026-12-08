#include <xc.h>
#include "lcd.h"

#define _XTAL_FREQ 20000000

// CONFIGURATION BITS for internal oscillator
#pragma config FOSC = INTOSCIO_EC   // Internal oscillator, port function on RA6
#pragma config WDT = OFF
#pragma config LVP = OFF
#pragma config PBADEN = OFF
#pragma config MCLRE = ON

// Pin definitions
#define FLAME_SENSOR PORTBbits.RB2
#define GAS_SENSOR   PORTBbits.RB3
#define BUZZER       LATBbits.LATB4
#define RED_LED      LATBbits.LATB5
#define GREEN_LED    LATBbits.LATB6

void main(void)
{
    OSCCON = 0x72;   // 8 MHz internal oscillator

    TRISBbits.TRISB0 = 0; // LCD RS
    TRISBbits.TRISB1 = 0; // LCD EN
    TRISD = 0x00;         // LCD Data Lines as Output

    TRISBbits.TRISB2 = 1; // Flame Sensor Input
    TRISBbits.TRISB3 = 1; // Gas Sensor Input
    TRISBbits.TRISB4 = 0; // Buzzer Output
    TRISBbits.TRISB5 = 0; // Red LED Output
    TRISBbits.TRISB6 = 0; // Green LED Output

    Lcd_Init();
    Lcd_Clear();
    Lcd_Set_Cursor(1,1);
    Lcd_Write_String("System Initializing");
    __delay_ms(2000);

    while(1)
    {
        if(FLAME_SENSOR == 1 || GAS_SENSOR == 1)
        {
            Lcd_Clear();
            Lcd_Set_Cursor(1,1);
            Lcd_Write_String("ALERT! FIRE/GAS");
            BUZZER = 1;
            RED_LED = 1;
            GREEN_LED = 0;
        }
        else
        {
            Lcd_Clear();
            Lcd_Set_Cursor(1,1);
            Lcd_Write_String("System Normal");
            BUZZER = 0;
            RED_LED = 0;
            GREEN_LED = 1;
        }
        __delay_ms(500);
    }
}