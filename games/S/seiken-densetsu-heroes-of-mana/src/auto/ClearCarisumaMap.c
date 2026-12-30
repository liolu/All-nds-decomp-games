/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 MIi_CpuClear16(s32, s32, s32);

void ClearCarisumaMap(void) {
    MIi_CpuClear16(0, gBattle->auraMap, 0x1900);
    MIi_CpuClear16(0, gBattle->auraMap2, 0x1900);
}
