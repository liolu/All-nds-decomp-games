#include "m2c.h"

s32 FreeBattle_MakeTextKey(s32 *, s32);
s32 FreeBattle_DrawBgText(s32, s32, s32, s32, s32, s32, s32 *, s32, s32);

void FreeBattle_DrawBgTextGroup5(s32 x, s32 y, s32 textNo, s32 colorMode, s32 flags) {
    u8 textKey[20];

    FreeBattle_MakeTextKey(textKey, 5);
    FreeBattle_DrawBgText(4, x, y, textNo, colorMode, flags, textKey, 0x1A, 2);
}
