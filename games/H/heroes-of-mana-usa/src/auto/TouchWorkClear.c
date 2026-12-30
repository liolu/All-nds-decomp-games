/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
void MIi_CpuClear16(s16, s32, s32);
void TouchWorkClear(void) {
    MIi_CpuClear16(0, (s32) ((u8 *) gLowLevelWork.lowLevel) + 0x28, 8);
    *(s32 *) (((u8 *) gLowLevelWork.lowLevel) + 0x140) = 0;
    *(s32 *) (((u8 *) gLowLevelWork.lowLevel) + 0x13C) = 0;
}
