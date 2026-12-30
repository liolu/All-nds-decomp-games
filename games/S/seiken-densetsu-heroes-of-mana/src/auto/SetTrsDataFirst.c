/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

void MIi_CpuCopy16(void *, void *, s32);
s32 *OS_AllocFromHeap(s32, s32, s32);

s32 *SetTrsDataFirst(s32 *p) {
    s32 *q;
    q  = OS_AllocFromHeap(0, -1, *p = 0x1D24);
    *q = gBattle->mapNo_u16;
    MIi_CpuCopy16(((u8 *) gGameData->units), q + 1, 0x11E0);
    MIi_CpuCopy16(((u8 *) gGameData->nations), (u8 *) q + 0x11E4, 0xB40);
    return q;
}
