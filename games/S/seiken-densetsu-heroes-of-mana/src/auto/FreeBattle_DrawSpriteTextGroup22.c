#include "m2c.h"

s32 FreeBattle_MakeTextKey(s32 *, s32);
s32 FreeBattle_DrawSpriteText(s32, s32, s32, s32, s32, s32, s32 *, s32, s32);

void FreeBattle_DrawSpriteTextGroup22(s32 x, s32 y, s32 textNo, s32 colorMode, s32 flags, s32 spriteList) {
    u8 textKey[20];

    FreeBattle_MakeTextKey(textKey, 0x16);
    FreeBattle_DrawSpriteText(4, x, y, textNo, colorMode, flags, textKey, spriteList, 8);
}
