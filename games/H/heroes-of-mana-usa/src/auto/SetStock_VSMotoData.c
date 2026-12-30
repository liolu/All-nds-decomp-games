/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
extern void ReleaseStock_VSMotoData(void);
extern void *OS_AllocFromHeap(u32, s32, s32);
extern void MIi_CpuCopy16(void *, void *, s32);
void SetStock_VSMotoData(void) {
    UnitStatus *e;
    s32 i;
    ReleaseStock_VSMotoData();
    gBattle->stockNations = OS_AllocFromHeap(0, -1, 0x2D0);
    MIi_CpuCopy16(((void *) gGameData->nations), gBattle->stockNations, 0x2D0);
    i = 0;
    e = gGameData->units;
    for (;;) {
        if (!e->used) {
            break;
        }
        i++;
        e->bits_4 = (e->bits_4 & ~0xC0) | 0x20;
        e++;
        if (i >= 0x58) {
            break;
        }
    }
    gBattle->stockUnitCount = i;
    if (gBattle->stockUnitCount != 0) {
        gBattle->stockUnits = OS_AllocFromHeap(0, -1, gBattle->stockUnitCount * 0x34);
        MIi_CpuCopy16(gGameData->units, gBattle->stockUnits, gBattle->stockUnitCount * 0x34);
    }
}
