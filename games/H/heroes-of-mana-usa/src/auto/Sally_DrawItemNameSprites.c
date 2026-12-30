#include "m2c.h"

s32 Sally_MakeTextKeyShort(s32 *, s32);
s32 Sally_DrawObjText(s32, s32, s32, s32, s32, s32, s32 *, s32);

void Sally_DrawItemNameSprites(s32 x, s32 y, s32 stringId, s32 style, s32 screenFlags, s32 oamOut) {
    u8 textKey[20];

    Sally_MakeTextKeyShort(textKey, 8);
    Sally_DrawObjText(3, x, y, stringId, style, screenFlags, textKey, oamOut);
}
