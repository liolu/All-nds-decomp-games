#include "m2c.h"

s32 Option_MakeTextKey(s32 *, s32);
s32 Option_DrawObjText(s32, s32, s32, s32, s32, s32, s32 *, s32 *, s32);
extern M2C_UNK data_ov115_020e9550;

void Option_DrawScenarioNameSprites(s32 x, s32 y, s32 scenarioNo, s32 colorMode, s32 flags) {
    u8 textKey[20];
    s32 textNo;

    textNo = scenarioNo;
    Option_MakeTextKey(textKey, 0xD);
    if (textNo >= 0xC8) {
        textNo -= 0xC8;
    }
    Option_DrawObjText(4, x, y, textNo, colorMode, flags, textKey, &data_ov115_020e9550, 0x10);
}
