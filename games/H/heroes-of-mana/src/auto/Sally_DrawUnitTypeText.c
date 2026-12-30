#include "m2c.h"

s32 Sally_MakeTextKeyShort(s32 *, s32);
s32 Sally_DrawBgText(s32, s32, s32, s32, s32, s32, s32 *, s32, s32);

void Sally_DrawUnitTypeText(s32 tileX, s32 tileY, s32 stringId, s32 style, s32 screenFlags) {
    u8 textKey[20];

    Sally_MakeTextKeyShort(textKey, 0xB);
    Sally_DrawBgText(3, tileX, tileY, stringId, style, screenFlags, textKey, 0xE, 2);
}
