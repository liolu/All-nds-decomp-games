/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 MIi_CpuClear16(s32, void *, s32);

void ClearAreaMapMaskForEnemy(void) {
    MIi_CpuClear16(0, (u8 *) gBattle + 0x540, 0x140);
}
