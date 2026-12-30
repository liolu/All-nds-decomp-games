#include "m2c.h"

s32 Event_MakeTextKey(s32 *, s32);
s32 Event_RenderStringObj(s32, s32, s32, s32, s32, s32, s32 *, s32, s32);

void Event_DrawSpeakerName(s32 x, s32 y, s32 textNo, s32 colorMode, s32 flags, s32 spriteList) {
    u8 textKey[20];

    Event_MakeTextKey(textKey, 0x11);
    Event_RenderStringObj(4, x, y, textNo, colorMode, flags, textKey, spriteList, 8);
}
