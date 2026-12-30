#include "m2c.h"

s32 Sally_MakeTextKey(s32 *, s32);
s32 Sally_DrawBgText(s32, s32, s32, s32, s32, s32, s32 *, s32, s32);

void Sally_DrawSkillDescription(s32 tileX, s32 tileY, s32 skillId, s32 style, s32 screenFlags) {
    u8 textKey[20];
    s32 textId;

    textId = skillId;
    if (textId != 0) {
        textId -= 0xA3;
    }
    Sally_MakeTextKey(textKey, 0xB);
    Sally_DrawBgText(4, tileX, tileY, textId, style, screenFlags, textKey, 0x1C, 2);
}
