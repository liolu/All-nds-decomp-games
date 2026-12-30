#include "m2c.h"

s32 Story_MakeTextKey(s32 *, s32);
s32 Story_RenderStringBg(s32, s32, s32, s32, s32, s32, s32 *, s32, s32);

void Story_DrawCenteredText(s32 x, s32 y, s32 textNo, s32 colorMode, s32 flags) {
    u8 textKey[20];

    Story_MakeTextKey(textKey, 0x10);
    Story_RenderStringBg(4, x, y, textNo, colorMode, flags, textKey, 0, 0);
}
