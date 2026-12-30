#include "m2c.h"

s32 Memo_MakeTextKey(s32 *, s32);
s32 Memo_RenderStringBg(s32, s32, s32, s32, s32, s32, s32 *, s32, s32);

void Memo_DrawTextBg0C(s32 tileX, s32 tileY, s32 stringId, s32 style, s32 screenFlags, s32 areaWidth) {
    u8 textKey[20];

    Memo_MakeTextKey(textKey, 0xC);
    Memo_RenderStringBg(4, tileX, tileY, stringId, style, screenFlags, textKey, areaWidth, 2);
}
