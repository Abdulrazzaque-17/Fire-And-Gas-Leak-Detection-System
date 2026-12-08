#ifndef LCD_H
#define LCD_H

#include <xc.h>

/* PIC18F4550, HD44780-compatible 16x2 LCD, 8-bit mode
 * RS = RB0, EN = RB1, D0-D7 = RD0-RD7, RW = GND.
 * Configure the LCD pins as outputs before calling Lcd_Init().
 */

void Lcd_Init(void);
void Lcd_Clear(void);
void Lcd_Set_Cursor(unsigned char row, unsigned char column);
void Lcd_Write_Char(char data);
void Lcd_Write_String(const char *text);
void Lcd_Command(unsigned char command);

#endif
