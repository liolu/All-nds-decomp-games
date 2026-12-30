#include "m2c.h"

s32 Result_MakeTextKey(s32 *, s32);
s32 Result_RenderStringObj(s32, s32, s32, s32, s32, s32, s32 *, s32, s32);

void Result_DrawTextObj(s32 x, s32 y, s32 stringId, s32 style, s32 screenFlags, s32 oamOut) {
    u8 textKey[20];

    Result_MakeTextKey(textKey, 0xC);
    Result_RenderStringObj(4, x, y, stringId, style, screenFlags, textKey, oamOut, 6);
}
