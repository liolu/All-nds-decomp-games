#include "m2c.h"

s32 Result_MakeTextKeyShort(s32 *, s32);
s32 Result_RenderStringObj(s32, s32, s32, s32, s32, s32, s32 *, s32, s32);

void Result_DrawItemNameObj(s32 x, s32 y, s32 stringId, s32 style, s32 screenFlags, s32 oamOut) {
    u8 textKey[20];

    Result_MakeTextKeyShort(textKey, 8);
    Result_RenderStringObj(3, x, y, stringId, style, screenFlags, textKey, oamOut, 6);
}
