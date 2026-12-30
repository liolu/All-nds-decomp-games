#include "m2c.h"

s32 Memo_MakeTextKeyShort(s32 *, s32);
s32 Memo_RenderStringObj(s32, s32, s32, s32, s32, s32, s32 *, s32, s32);

void Memo_DrawNameObjLong(s32 x, s32 y, s32 stringId, s32 style, s32 screenFlags, s32 oamOut) {
    u8 textKey[20];

    Memo_MakeTextKeyShort(textKey, 2);
    Memo_RenderStringObj(3, x, y, stringId, style, screenFlags, textKey, oamOut, 0x10);
}
