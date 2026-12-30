/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 MIi_CpuClear16(s32, void *, s32);
void *OS_AllocFromHeap(s32, s32, s32);

void new_LowLevelWork(void) {
    void *work;

    work                   = OS_AllocFromHeap(0, -1, 0xAFC);
    gLowLevelWork.lowLevel = work;
    MIi_CpuClear16(0, work, 0xAFC);
    M2C_FIELD(gLowLevelWork.lowLevel, s32 *, 0x164) = 0x07000000;
    M2C_FIELD(gLowLevelWork.lowLevel, s32 *, 0x614) = 0x07000400;
    M2C_FIELD(gLowLevelWork.lowLevel, s32 *, 0x160) = 0x05000200;
    M2C_FIELD(gLowLevelWork.lowLevel, s32 *, 0x610) = 0x05000600;
    M2C_FIELD(gLowLevelWork.lowLevel, s32 *, 0x15C) = 0x06400000;
    M2C_FIELD(gLowLevelWork.lowLevel, s32 *, 0x60C) = 0x06600000;
}
