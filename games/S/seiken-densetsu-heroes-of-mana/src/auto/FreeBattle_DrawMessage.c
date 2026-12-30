#include "m2c.h"

s32 FreeBattle_MakeTextKey(s32 *, s32);
s32 FreeBattle_DrawBgText(s32, s32, s32, s32, s32, s32, s32 *, s32, s32);

void FreeBattle_DrawMessage(s32 x, s32 y, s32 textNo, s32 colorMode, s32 flags, s32 clearWidth) {
    u8 textKey[20];

    FreeBattle_MakeTextKey(textKey, 0xC);
    FreeBattle_DrawBgText(4, x, y, textNo, colorMode, flags, textKey, clearWidth, 2);
}
