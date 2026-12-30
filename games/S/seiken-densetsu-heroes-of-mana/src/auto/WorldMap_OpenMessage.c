#include "m2c.h"

s32 WorldMap_MakeTextKeyFlat(s32 *, s32);
s32 WorldMap_SetupMessageWindow(s32, s32, s32, s32, s32, s32, s32 *, s32, s32, s32);

void WorldMap_OpenMessage(s32 x, s32 y, s32 textNo, s32 colorMode, s32 flags, s32 isShifted) {
    u8 textKey[20];

    WorldMap_MakeTextKeyFlat(textKey, 3);
    WorldMap_SetupMessageWindow(4, x, y, textNo, colorMode, flags, textKey, 0, 0, isShifted);
}
