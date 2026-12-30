#include "m2c.h"

s32 Wifi_MakeTextKeyShort(s32 *, s32);
s32 Wifi_DrawSpriteText(s32, s32, s32, s32, s32, s32, s32 *, s32, s32);

void Wifi_DrawSpriteTextGroup8(s32 x, s32 y, s32 textNo, s32 colorMode, s32 flags, s32 spriteList) {
    u8 textKey[20];

    Wifi_MakeTextKeyShort(textKey, 8);
    Wifi_DrawSpriteText(3, x, y, textNo, colorMode, flags, textKey, spriteList, 0xC);
}
