#include "m2c.h"

s32 Result_MakeTextKeyShort(s32 *, s32);
s32 Result_RenderStringBg(s32, s32, s32, s32, s32, s32, s32 *, s32, s32);

void Result_DrawItemNameBg(s32 tileX, s32 tileY, s32 stringId, s32 style, s32 screenFlags) {
    u8 textKey[20];

    Result_MakeTextKeyShort(textKey, 8);
    Result_RenderStringBg(3, tileX, tileY, stringId, style, screenFlags, textKey, 0xE, 2);
}
