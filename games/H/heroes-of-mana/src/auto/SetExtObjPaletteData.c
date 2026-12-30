/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
ExtObjPaletteTransfer *OS_AllocFromHeap(s32, s32, s32);
void MIi_CpuClear16(s32, void *, s32);
void SetExtObjPaletteData(void *p, void *q, u32 sz, u32 flag) {
    ExtObjPaletteTransfer *o = OS_AllocFromHeap(0, -1, 0x10);
    MIi_CpuClear16(0, o, 0x10);
    o->flag                         = flag;
    o->src                          = p;
    o->dst                          = q;
    o->size                         = sz;
    o->next                         = gBattle->extObjPaletteTransfers;
    gBattle->extObjPaletteTransfers = o;
}
