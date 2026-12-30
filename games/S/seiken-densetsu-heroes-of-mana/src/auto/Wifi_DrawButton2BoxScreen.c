#include "m2c.h"

s32 Wifi_CopyMainOam(s32, s32);
s32 Wifi_ClearOamBuffer();
s32 Wifi_DrawSprite(s32, s32, s32, s32);
s32 Wifi_IsButtonHighlighted(s32);
s32 Wifi_DrawFooterNumber();

void Wifi_DrawButton2BoxScreen(void) {
    Wifi_ClearOamBuffer();
    Wifi_DrawSprite(0x80, 0xA8, Wifi_IsButtonHighlighted(2) + 0x2B, 1);
    Wifi_DrawFooterNumber();
    Wifi_CopyMainOam(0, 0x400);
}
