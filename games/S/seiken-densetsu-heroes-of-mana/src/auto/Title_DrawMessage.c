#include "m2c.h"

s32 Title_MakeTextKey(s32 *, s32);
s32 Title_DrawBgText(s32, s32, s32, s32, s32, s32, s32 *, s32, s32);

void Title_DrawMessage(s32 tileX, s32 tileY, s32 stringId, s32 style, s32 screenFlags, s32 areaWidth) {
    u8 textKey[20];

    Title_MakeTextKey(textKey, 0xC);
    Title_DrawBgText(4, tileX, tileY, stringId, style, screenFlags, textKey, areaWidth, 2);
}
