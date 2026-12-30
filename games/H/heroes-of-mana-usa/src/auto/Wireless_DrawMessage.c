#include "m2c.h"

s32 Wireless_MakeTextKey(s32 *, s32);
s32 Wireless_DrawBgText(s32, s32, s32, s32, s32, s32, s32 *, s32, s32);

void Wireless_DrawMessage(s32 x, s32 y, s32 textNo, s32 colorMode, s32 flags, s32 clearWidth) {
    u8 textKey[20];

    Wireless_MakeTextKey(textKey, 0xC);
    Wireless_DrawBgText(4, x, y, textNo, colorMode, flags, textKey, clearWidth, 2);
}
