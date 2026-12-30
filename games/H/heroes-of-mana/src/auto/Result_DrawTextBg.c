#include "m2c.h"

s32 Result_MakeTextKey(s32 *, s32);
s32 Result_RenderStringBg(s32, s32, s32, s32, s32, s32, s32 *, s32, s32);

void Result_DrawTextBg(s32 tileX, s32 tileY, s32 stringId, s32 style, s32 screenFlags, s32 areaWidth) {
    u8 textKey[20];

    Result_MakeTextKey(textKey, 0xC);
    Result_RenderStringBg(4, tileX, tileY, stringId, style, screenFlags, textKey, areaWidth, 2);
}
