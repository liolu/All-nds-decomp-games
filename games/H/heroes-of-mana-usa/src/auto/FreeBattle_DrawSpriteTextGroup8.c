#include "m2c.h"

s32 FreeBattle_MakeTextKeyShort(s32 *, s32);
s32 FreeBattle_DrawSpriteText(s32, s32, s32, s32, s32, s32, s32 *, s32, s32);

void FreeBattle_DrawSpriteTextGroup8(s32 x, s32 y, s32 textNo, s32 colorMode, s32 flags, s32 spriteList) {
    u8 textKey[20];

    FreeBattle_MakeTextKeyShort(textKey, 8);
    FreeBattle_DrawSpriteText(3, x, y, textNo, colorMode, flags, textKey, spriteList, 8);
}
