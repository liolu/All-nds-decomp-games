#include "m2c.h"

s32 Wifi_MakeTextKey(s32 *, s32);
s32 Wifi_DrawBgText(s32, s32, s32, s32, s32, s32, s32 *, s32, s32);

void Wifi_DrawBgTextGroup24(s32 x, s32 y, s32 textNo, s32 colorMode, s32 flags) {
    u8 textKey[20];

    Wifi_MakeTextKey(textKey, 0x18);
    Wifi_DrawBgText(4, x, y, textNo, colorMode, flags, textKey, 0, 0);
}
