#include "m2c.h"

s32 Wifi_CopySubOam(s32, s32);
s32 Wifi_ClearOamBuffer();
s32 Wifi_DrawLinkLevelIcon();

void Wifi_DrawSubScreenLinkOnly(void) {
    Wifi_ClearOamBuffer();
    Wifi_DrawLinkLevelIcon();
    Wifi_CopySubOam(0, 0x400);
}
