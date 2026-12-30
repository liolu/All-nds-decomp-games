#include "m2c.h"

s32 WorldMap_MakeTextKey(s32 *, s32);
s32 WorldMap_RenderStringToObj(s32, s32, s32, s32, s32, s32, s32 *, s32, s32);

void WorldMap_CreateCaptionText(s32 x, s32 y, s32 textNo, s32 colorMode, s32 flags, s32 spriteList) {
    u8 textKey[20];

    WorldMap_MakeTextKey(textKey, 0x15);
    WorldMap_RenderStringToObj(4, x, y, textNo, colorMode, flags, textKey, spriteList, 0x10);
}
