#include "m2c.h"

s32 Wifi_CopyMainOam(s32, s32);
s32 Wifi_ClearOamBuffer();
s32 Wifi_DrawSprite(s32, s32, s32, s32);
s32 Wifi_IsButtonHighlighted(s32);
s32 Wifi_DrawHeaderSprites();

void Wifi_DrawSendDoneScreen(void) {
    Wifi_ClearOamBuffer();
    Wifi_DrawHeaderSprites();
    Wifi_DrawSprite(0x80, 0xA8, Wifi_IsButtonHighlighted(0x31) + 0x96, 1);
    Wifi_CopyMainOam(0, 0x400);
}
