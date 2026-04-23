#ifndef __OLED_H
#define __OLED_H

#include "main.h"

#define OLED_ADDR 0x78

#define OLED_CMD  0x00
#define OLED_DATA 0x40

void OLED_Init(void);
void OLED_Clear(void);
void OLED_Display_On(void);
void OLED_Display_Off(void);
void OLED_ShowChar(uint8_t x, uint8_t y, uint8_t chr, uint8_t size);
void OLED_ShowString(uint8_t x, uint8_t y, uint8_t *str);
void OLED_SetPos(uint8_t x, uint8_t y);

#endif