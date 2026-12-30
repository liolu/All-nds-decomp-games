/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 MIi_CpuClear16(s32, void *, s32);
void *OS_AllocFromHeap(s32, s32, s32);

void SetTexPaletteData(s32 src, s32 address, s32 size, s32 freeSrc) {
    s32 source;
    s32 vramAddress;
    s32 length;
    s32 freeFlag;
    ObjPaletteTransfer *obj;

    source      = src;
    vramAddress = address;
    length      = size;
    freeFlag    = freeSrc;
    if (gBattle->inShip == 0) {
        obj = OS_AllocFromHeap(0, -1, 0x10);
        MIi_CpuClear16(0, obj, 0x10);
        obj->flag                    = freeFlag;
        obj->src                     = source;
        obj->dst                     = vramAddress;
        obj->size                    = length;
        obj->next                    = (ObjPaletteTransfer *) gBattle->texPaletteTransfers;
        gBattle->texPaletteTransfers = (s32) obj;
    }
}
