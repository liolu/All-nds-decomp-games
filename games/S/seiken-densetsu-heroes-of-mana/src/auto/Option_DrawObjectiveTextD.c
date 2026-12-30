#include "m2c.h"

s32 Option_MakeTextKeyShort(s32 *, s32);
s32 Option_DrawBgText(s32, s32, s32, s32, s32, s32, s32 *, s32, s32);

void Option_DrawObjectiveTextD(s32 x, s32 y, s32 textNo, s32 colorMode, s32 flags, s32 clearWidth) {
    u8 textKey[20];

    Option_MakeTextKeyShort(textKey, 0xD);
    Option_DrawBgText(3, x, y, textNo, colorMode, flags, textKey, clearWidth, 2);
}
