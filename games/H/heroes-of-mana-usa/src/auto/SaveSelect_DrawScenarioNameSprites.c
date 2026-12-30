#include "m2c.h"

s32 SaveSelect_MakeTextKey(s32 *, s32);
s32 SaveSelect_DrawObjText(s32, s32, s32, s32, s32, s32, s32 *, s32 *, s32);
extern M2C_UNK data_ov114_020e6538;

void SaveSelect_DrawScenarioNameSprites(s32 x, s32 y, s32 scenarioId, s32 style, s32 screenFlags) {
    u8 textKey[20];
    s32 textId;

    textId = scenarioId;
    SaveSelect_MakeTextKey(textKey, 0xD);
    if (textId >= 0xC8) {
        textId -= 0xC8;
    }
    SaveSelect_DrawObjText(4, x, y, textId, style, screenFlags, textKey, &data_ov114_020e6538, 0x10);
}
