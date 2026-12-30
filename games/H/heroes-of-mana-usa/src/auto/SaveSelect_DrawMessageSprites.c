#include "m2c.h"

s32 SaveSelect_MakeTextKey(s32 *, s32);
s32 SaveSelect_DrawObjText(s32, s32, s32, s32, s32, s32, s32 *, s32, s32);

void SaveSelect_DrawMessageSprites(s32 x, s32 y, s32 stringId, s32 style, s32 screenFlags, s32 oamOut) {
    u8 textKey[20];

    SaveSelect_MakeTextKey(textKey, 0xC);
    SaveSelect_DrawObjText(4, x, y, stringId, style, screenFlags, textKey, oamOut, 0x10);
}
