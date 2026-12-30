#include "m2c.h"

s32 Memo_MakeTextKeyFlat(s32 *, s32);
s32 Memo_RenderStringBg(s32, s32, s32, s32, s32, s32, s32 *, s32, s32);

void Memo_DrawTextBgPlain02(s32 tileX, s32 tileY, s32 stringId, s32 style, s32 screenFlags, s32 areaWidth) {
    u8 textKey[20];

    Memo_MakeTextKeyFlat(textKey, 2);
    Memo_RenderStringBg(4, tileX, tileY, stringId, style, screenFlags, textKey, areaWidth, 0x12);
}
