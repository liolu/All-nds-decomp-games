#include "m2c.h"

s32 FreeBattle_MakeTextKey(s32 *, s32);
s32 FreeBattle_DrawBgText(s32, s32, s32, s32, s32, s32, s32 *, s32, s32);

void FreeBattle_DrawBgTextGroup18(s32 x, s32 y, s32 textNo, s32 colorMode, s32 flags) {
    u8 textKey[20];

    FreeBattle_MakeTextKey(textKey, 0x12);
    FreeBattle_DrawBgText(4, x, y, textNo, colorMode, flags, textKey, 0, 0);
}
