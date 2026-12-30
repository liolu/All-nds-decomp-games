#include "m2c.h"

void Wifi_DrawSpriteNumber(s32, u8 *, s32, s32, s32, s32, s32);
void Wifi_DrawSprite(u8 *, s32, s32, s32);

void Wifi_DrawWinLossRecord(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    if (arg2 == 0) {
        Wifi_DrawSprite(arg0, arg1, 0x9D, 0);
        Wifi_DrawSprite(arg0 + 8, arg1, 0x9D, 0);
        Wifi_DrawSprite(arg0 + 0x10, arg1, 0x9D, 0);
        Wifi_DrawSprite(arg0 + 0x18, arg1, 0x9D, 0);
        Wifi_DrawSprite(arg0 + 0x24, arg1, 0x8E, 0);
        Wifi_DrawSprite(arg0 + 0x30, arg1, 0x9D, 0);
        Wifi_DrawSprite(arg0 + 0x38, arg1, 0x9D, 0);
        Wifi_DrawSprite(arg0 + 0x44, arg1, 0x8E, 0);
        Wifi_DrawSprite(arg0 + 0x50, arg1, 0x9D, 0);
        Wifi_DrawSprite(arg0 + 0x58, arg1, 0x9D, 0);
        return;
    }
    Wifi_DrawSpriteNumber(arg2, arg0, arg1, 4, 0, 0, 0x83);
    Wifi_DrawSprite(arg0 + 0x24, arg1, 0x8E, 0);
    Wifi_DrawSpriteNumber(arg3, arg0 + 0x30, arg1, 2, 0, 0, 0x83);
    Wifi_DrawSprite(arg0 + 0x44, arg1, 0x8E, 0);
    Wifi_DrawSpriteNumber(arg4, arg0 + 0x50, arg1, 2, 0, 0, 0x83);
}
