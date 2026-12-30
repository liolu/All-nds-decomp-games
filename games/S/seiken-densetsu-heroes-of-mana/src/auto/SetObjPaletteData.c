/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

ObjPaletteTransfer *OS_AllocFromHeap(s32, s32, s32);
void MIi_CpuClear16(s32, void *, s32);

void SetObjPaletteData(u32 a, u32 b, u32 val, u32 flag) {
    ObjPaletteTransfer *p = OS_AllocFromHeap(0, -1, 0x10);
    MIi_CpuClear16(0, p, 0x10);
    p->flag                      = flag;
    p->src                       = a;
    p->dst                       = b;
    p->size                      = val;
    p->next                      = gBattle->objPaletteTransfers;
    gBattle->objPaletteTransfers = p;
}
