#include "m2c.h"

void Wifi_DrawSpriteNumber(s32, u8 *, s32, s32, s32, s32, s32);
void Wifi_DrawSprite(u8 *, s32, s32, s32);

void Wifi_DrawWinLossRecord(u8 *x, s32 y, s32 total, s32 value2, s32 value3) {
    if (total == 0) {
        Wifi_DrawSprite(x, y, 0x9D, 0);
        Wifi_DrawSprite(x + 8, y, 0x9D, 0);
        Wifi_DrawSprite(x + 0x10, y, 0x9D, 0);
        Wifi_DrawSprite(x + 0x18, y, 0x9D, 0);
        Wifi_DrawSprite(x + 0x24, y, 0x8E, 0);
        Wifi_DrawSprite(x + 0x30, y, 0x9D, 0);
        Wifi_DrawSprite(x + 0x38, y, 0x9D, 0);
        Wifi_DrawSprite(x + 0x44, y, 0x8E, 0);
        Wifi_DrawSprite(x + 0x50, y, 0x9D, 0);
        Wifi_DrawSprite(x + 0x58, y, 0x9D, 0);
        return;
    }
    Wifi_DrawSpriteNumber(total, x, y, 4, 0, 0, 0x83);
    Wifi_DrawSprite(x + 0x24, y, 0x8E, 0);
    Wifi_DrawSpriteNumber(value2, x + 0x30, y, 2, 0, 0, 0x83);
    Wifi_DrawSprite(x + 0x44, y, 0x8E, 0);
    Wifi_DrawSpriteNumber(value3, x + 0x50, y, 2, 0, 0, 0x83);
}
