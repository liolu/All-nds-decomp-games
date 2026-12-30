#include "m2c.h"

s32 Memo_MakeTextKey(s32 *, s32);
s32 Memo_RenderStringObj(s32, s32, s32, s32, s32, s32, s32 *, s32, s32);

void Memo_DrawMissionNameObj(s32 x, s32 y, s32 stringId, s32 style, s32 screenFlags, s32 oamOut) {
    u8 textKey[20];

    Memo_MakeTextKey(textKey, 0x14);
    Memo_RenderStringObj(4, x, y, stringId, style, screenFlags, textKey, oamOut, 8);
}
