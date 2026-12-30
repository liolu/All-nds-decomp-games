#include "m2c.h"

s32 Result_MakeTextKey(s32 *, s32);
s32 Result_RenderStringBg(s32, s32, s32, s32, s32, s32, s32 *, s32, s32);

void Result_DrawCategoryHelpBg(s32 tileX, s32 tileY, s32 stringId, s32 style, s32 screenFlags) {
    u8 textKey[20];

    Result_MakeTextKey(textKey, 0x12);
    Result_RenderStringBg(4, tileX, tileY, stringId, style, screenFlags, textKey, 0, 0);
}
