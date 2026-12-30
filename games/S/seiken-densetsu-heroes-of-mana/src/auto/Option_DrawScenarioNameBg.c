#include "m2c.h"

s32 Option_MakeTextKey(s32 *, s32);
s32 Option_DrawBgText(s32, s32, s32, s32, s32, s32, s32 *, s32, s32);

void Option_DrawScenarioNameBg(s32 x, s32 y, s32 scenarioNo, s32 colorMode, s32 flags, s32 clearWidth) {
    u8 textKey[20];
    s32 textNo;

    textNo = scenarioNo;
    Option_MakeTextKey(textKey, 0xD);
    if (textNo >= 0xC8) {
        textNo -= 0xC8;
    }
    Option_DrawBgText(4, x, y, textNo, colorMode, flags, textKey, clearWidth, 2);
}
