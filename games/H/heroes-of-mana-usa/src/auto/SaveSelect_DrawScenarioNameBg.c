#include "m2c.h"

s32 SaveSelect_MakeTextKey(s32 *, s32);
s32 SaveSelect_DrawBgText(s32, s32, s32, s32, s32, s32, s32 *, s32, s32);

void SaveSelect_DrawScenarioNameBg(s32 tileX, s32 tileY, s32 stringId, s32 style, s32 screenFlags, s32 areaWidth) {
    u8 textKey[20];

    SaveSelect_MakeTextKey(textKey, 0xD);
    SaveSelect_DrawBgText(4, tileX, tileY, stringId, style, screenFlags, textKey, areaWidth, 2);
}
