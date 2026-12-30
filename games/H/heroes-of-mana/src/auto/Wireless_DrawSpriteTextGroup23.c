#include "m2c.h"

s32 Wireless_MakeTextKey(s32 *, s32);
s32 Wireless_DrawSpriteText(s32, s32, s32, s32, s32, s32, s32 *, s32, s32);

void Wireless_DrawSpriteTextGroup23(s32 x, s32 y, s32 textNo, s32 colorMode, s32 flags, s32 spriteList) {
    u8 textKey[20];

    Wireless_MakeTextKey(textKey, 0x17);
    Wireless_DrawSpriteText(4, x, y, textNo, colorMode, flags, textKey, spriteList, 8);
}
