#include "m2c.h"

s32 Wifi_DrawSprite(s32, s32, s32, s32);
s32 Wifi_IsButtonHighlighted(s32);
s32 Wifi_DrawHeaderSprites();

void Wifi_DrawTabHeader(void) {
    Wifi_DrawHeaderSprites();
    Wifi_DrawSprite(0x70, 0x18, 0x39, 1);
    Wifi_DrawSprite(0xD4, 0x14, Wifi_IsButtonHighlighted(0x1B) + 0x29, 1);
    Wifi_DrawSprite(0x83, 0x14, Wifi_IsButtonHighlighted(0x1C) + 0x33, 1);
    Wifi_DrawSprite(0x9B, 0x14, Wifi_IsButtonHighlighted(0x1D) + 0x35, 1);
    Wifi_DrawSprite(0xB3, 0x14, Wifi_IsButtonHighlighted(0x1E) + 0x37, 1);
}
