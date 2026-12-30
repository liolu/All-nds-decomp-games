#include "m2c.h"

s32 Wifi_CopyMainOam(s32, s32);
s32 Wifi_ClearOamBuffer();
s32 Wifi_DrawSprite(s32, s32, s32, s32);
s32 Wifi_IsButtonHighlighted(s32);
s32 Wifi_DrawHeaderSprites();

void Wifi_DrawFourButtonMenu(void) {
    Wifi_ClearOamBuffer();
    Wifi_DrawHeaderSprites();
    Wifi_DrawSprite(0x80, 0x40, Wifi_IsButtonHighlighted(0xC) + 0x40, 1);
    Wifi_DrawSprite(0x80, 0x60, Wifi_IsButtonHighlighted(0xD) + 0x42, 1);
    Wifi_DrawSprite(0x80, 0x80, Wifi_IsButtonHighlighted(0xE) + 0x44, 1);
    Wifi_DrawSprite(0x80, 0xA0, Wifi_IsButtonHighlighted(0xF) + 0x46, 1);
    Wifi_DrawSprite(0xD8, 0x18, Wifi_IsButtonHighlighted(0x10) + 0x2F, 1);
    Wifi_CopyMainOam(0, 0x400);
}
