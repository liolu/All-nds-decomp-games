#include "m2c.h"

s32 Memo_MakeTextKey(s32 *, s32);
s32 Memo_RenderStringObj(s32, s32, s32, s32, s32, s32, s32 *, s32, s32);

void Memo_DrawTextObj0D(s32 x, s32 y, s32 stringId, s32 style, s32 screenFlags, s32 oamOut) {
    u8 textKey[20];
    s32 textId;

    textId = stringId;
    Memo_MakeTextKey(textKey, 0xD);
    if (textId >= 0xC8) {
        textId -= 0xC8;
    }
    Memo_RenderStringObj(4, x, y, textId, style, screenFlags, textKey, oamOut, 8);
}
