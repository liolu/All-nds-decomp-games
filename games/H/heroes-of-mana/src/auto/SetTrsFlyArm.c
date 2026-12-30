/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
void *OS_AllocFromHeap(u32, s32, s32);
void MIi_CpuCopy16(void *, void *, s32);
void SetTrsFlyArm(void *flyingArm) {
    u8 *p = OS_AllocFromHeap(0, -1, 0x18);
    MIi_CpuCopy16(flyingArm, p, 0x14);
    *(void **) (p + 0x14)  = gBattle->flyArmTrsList;
    gBattle->flyArmTrsList = p;
}
