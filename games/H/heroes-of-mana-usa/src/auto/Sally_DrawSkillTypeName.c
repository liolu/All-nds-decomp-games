#include "m2c.h"

s32 Sally_MakeTextKey(s32 *, s32);
s32 Sally_DrawBgText(s32, s32, s32, s32, s32, s32, s32 *, s32, s32);

void Sally_DrawSkillTypeName(s32 tileX, s32 tileY, s32 stringId, s32 style, s32 screenFlags) {
    u8 textKey[20];

    Sally_MakeTextKey(textKey, 1);
    Sally_DrawBgText(4, tileX, tileY, stringId, style, screenFlags, textKey, 0xE, 2);
}
