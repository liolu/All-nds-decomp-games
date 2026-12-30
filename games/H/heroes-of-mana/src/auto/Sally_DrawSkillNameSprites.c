#include "m2c.h"

s32 Sally_MakeTextKey(s32 *, s32);
s32 Sally_DrawObjText(s32, s32, s32, s32, s32, s32, s32 *, s32);

void Sally_DrawSkillNameSprites(s32 x, s32 y, s32 skillId, s32 style, s32 screenFlags, s32 oamOut) {
    u8 textKey[20];
    s32 textId;

    textId = skillId;
    if (textId != 0) {
        textId -= 0xA3;
    }
    Sally_MakeTextKey(textKey, 9);
    Sally_DrawObjText(4, x, y, textId, style, screenFlags, textKey, oamOut);
}
