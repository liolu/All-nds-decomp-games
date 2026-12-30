#include "m2c.h"

s32 Wireless_CopySubOam(s32, s32);
s32 Wireless_ClearOamBuffer();
s32 Wireless_DrawLinkLevelIcon();

void Wireless_DrawSubScreenLinkOnly(void) {
    Wireless_ClearOamBuffer();
    Wireless_DrawLinkLevelIcon();
    Wireless_CopySubOam(0, 0x400);
}
