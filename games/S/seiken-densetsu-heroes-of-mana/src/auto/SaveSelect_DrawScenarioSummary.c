#include "m2c.h"

s32 SaveSelect_MakeTextKeyFlat(s32 *, s32);
s32 SaveSelect_DrawBgText(s32, s32, s32, s32, s32, s32, s32 *, s32, s32);

void SaveSelect_DrawScenarioSummary(s32 tileX, s32 tileY, s32 stringId, s32 style, s32 screenFlags, s32 areaWidth) {
    u8 textKey[20];
    s32 textId;

    textId = stringId;
    SaveSelect_MakeTextKeyFlat(textKey, 0);
    if (textId >= 0xC8) {
        textId -= 0xC8;
    }
    SaveSelect_DrawBgText(4, tileX, tileY, textId, style, screenFlags, textKey, areaWidth, 0x12);
}
