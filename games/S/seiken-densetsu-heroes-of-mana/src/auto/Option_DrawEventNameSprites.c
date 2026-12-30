#include "m2c.h"

s32 Option_MakeTextKey(s32 *, s32);
s32 Option_DrawObjText(s32, s32, s32, s32, s32, s32, s32 *, s32, s32);

void Option_DrawEventNameSprites(s32 x, s32 y, s32 textNo, s32 colorMode, s32 flags, s32 spriteList) {
    u8 textKey[20];

    Option_MakeTextKey(textKey, 0xF);
    Option_DrawObjText(4, x, y, textNo, colorMode, flags, textKey, spriteList, 8);
}
