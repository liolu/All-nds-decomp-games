/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

void GX_LoadOBJExtPltt(void *, u32, u32);
void OS_FreeToHeap(s32, s32, void *);

void ExtObjPaletteTransSub(ExtObjPaletteTransfer *transfer) {
    if (transfer != 0) {
        ExtObjPaletteTransSub(transfer->next);
        GX_LoadOBJExtPltt(transfer->src, transfer->dst, transfer->size);
        if (transfer->flag != 0 && transfer->src != 0) {
            OS_FreeToHeap(0, -1, transfer->src);
            transfer->src = 0;
        }
        if (transfer != 0) {
            OS_FreeToHeap(0, -1, transfer);
        }
    }
}
