#include "m2c.h"

s32 Option_MakeTextKeyFlat(s32 *, s32);
s32 Option_DrawBgText(s32, s32, s32, s32, s32, s32, s32 *, s32, s32);

void Option_DrawScenarioSummary(s32 x, s32 y, s32 scenarioNo, s32 colorMode, s32 flags, s32 clearWidth) {
    u8 textKey[20];
    s32 textNo;

    textNo = scenarioNo;
    Option_MakeTextKeyFlat(textKey, 0);
    if (textNo >= 0xC8) {
        textNo -= 0xC8;
    }
    Option_DrawBgText(4, x, y, textNo, colorMode, flags, textKey, clearWidth, 0x12);
}
