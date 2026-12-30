/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 MIi_CpuClear16(s32, s32, s32);
s32 MIi_CpuCopy16(s32, s32, s32);

void RestoreStock_VSMotoData(void) {
    u32 count;

    MIi_CpuClear16(0, gGameData->nations, 0xB40);
    MIi_CpuClear16(0, gGameData->units, 0x11E0);
    if (gBattle->stockNations != 0) {
        MIi_CpuCopy16(gBattle->stockNations, gGameData->nations, 0x2D0);
    }
    count = gBattle->stockUnitCount;
    if (count != 0) {
        MIi_CpuCopy16(gBattle->stockUnits, gGameData->units, count * 0x34);
    }
}
