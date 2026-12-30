#include "m2c.h"

s32 Memo_MakeTextKey(s32 *, s32);
s32 Memo_RenderStringBg(s32, s32, s32, s32, s32, s32, s32 *, s32, s32);

void Memo_DrawHelpTextBg(s32 tileX, s32 tileY, s32 stringId, s32 style, s32 screenFlags) {
    u8 textKey[20];

    Memo_MakeTextKey(textKey, 0x12);
    Memo_RenderStringBg(4, tileX, tileY, stringId, style, screenFlags, textKey, 0, 0);
}
