#include <xc.h>
#include "lcd.h"

/* OSCCON = 0x72 selects 8 MHz internal oscillator.
 * Keep _XTAL_FREQ consistent with the actual oscillator setting.
 */
#ifndef _XTAL_FREQ
#define _XTAL_FREQ 8000000UL
#endif

#define LCD_RS   LATBbits.LATB0
#define LCD_EN   LATBbits.LATB1
#define LCD_DATA LATD

static void Lcd_Enable_Pulse(void)
{
    LCD_EN = 1;
    __delay_us(2);
    LCD_EN = 0;
    __delay_us(50);
}

void Lcd_Command(unsigned char command)
{
    LCD_RS = 0;
    LCD_DATA = command;
    Lcd_Enable_Pulse();

    if (command == 0x01 || command == 0x02)
        __delay_ms(2);
}

void Lcd_Write_Char(char data)
{
    LCD_RS = 1;
    LCD_DATA = (unsigned char)data;
    Lcd_Enable_Pulse();
}

void Lcd_Write_String(const char *text)
{
    while (*text != '\0')
    {
        Lcd_Write_Char(*text);
        text++;
    }
}

void Lcd_Clear(void)
{
    Lcd_Command(0x01);
}

void Lcd_Set_Cursor(unsigned char row, unsigned char column)
{
    unsigned char address;

    if (column < 1)
        column = 1;
    else if (column > 16)
        column = 16;

    if (row == 1)
        address = (unsigned char)(0x80 + column - 1);
    else
        address = (unsigned char)(0xC0 + column - 1);

    Lcd_Command(address);
}

void Lcd_Init(void)
{
    __delay_ms(20);

    LCD_RS = 0;
    LCD_EN = 0;

    /* HD44780 power-on initialization for 8-bit mode. */
    LCD_DATA = 0x30;
    Lcd_Enable_Pulse();
    __delay_ms(5);

    LCD_DATA = 0x30;
    Lcd_Enable_Pulse();
    __delay_us(150);

    LCD_DATA = 0x30;
    Lcd_Enable_Pulse();
    __delay_us(150);

    Lcd_Command(0x38);  /* 8-bit, 2 lines, 5x8 font */
    Lcd_Command(0x0C);  /* Display ON, cursor OFF */
    Lcd_Command(0x06);  /* Increment cursor */
    Lcd_Clear();
}
