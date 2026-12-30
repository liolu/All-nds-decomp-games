#include "m2c.h"

s32 Wifi_CopyMainOam(s32, s32);
s32 Wifi_ClearOamBuffer();
s32 Wifi_DrawSprite(s32, s32, s32, s32);
s32 Wifi_IsButtonHighlighted(s32);

void Wifi_DrawScreenMode4(void) {
    Wifi_ClearOamBuffer();
    Wifi_DrawSprite(0xD4, 0xA8, Wifi_IsButtonHighlighted(4) + 0x31, 1);
    Wifi_CopyMainOam(0, 0x400);
}
