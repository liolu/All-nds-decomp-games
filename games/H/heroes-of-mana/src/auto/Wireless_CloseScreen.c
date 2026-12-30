#include "m2c.h"

s32 Wireless_FadeOut(s32, s32, s32);
s32 Wireless_ClearRedrawFlags(s32);
extern s32 sWirelessWork[];

void Wireless_CloseScreen(void) {
    sWirelessWork[0xA4C / 4] = (sWirelessWork[0xA4C / 4] & ~1) | 1;
    Wireless_FadeOut(-0x10, 3, 1);
    Wireless_ClearRedrawFlags(0);
    sWirelessWork[0xA4C / 4] = sWirelessWork[0xA4C / 4] & ~1;
}
