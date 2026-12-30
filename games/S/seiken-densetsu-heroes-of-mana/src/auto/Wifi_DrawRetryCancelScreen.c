#include "m2c.h"

s32 Wifi_CopyMainOam(s32, s32);
s32 Wifi_ClearOamBuffer();
s32 Wifi_DrawSprite(s32, s32, s32, s32);
s32 Wifi_IsButtonHighlighted(s32);
s32 Wifi_DrawHeaderSprites();

void Wifi_DrawRetryCancelScreen(void) {
    Wifi_ClearOamBuffer();
    Wifi_DrawHeaderSprites();
    Wifi_DrawSprite(0x48, 0xA8, Wifi_IsButtonHighlighted(0x2F) + 0x2B, 1);
    Wifi_DrawSprite(0xB8, 0xA8, Wifi_IsButtonHighlighted(0x30) + 0x2D, 1);
    Wifi_CopyMainOam(0, 0x400);
}
