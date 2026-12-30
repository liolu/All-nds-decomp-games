/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct BgPaletteTransfer {
    void *src;
    u32 dest;
    u32 size : 31;
    u32 freeSrc : 1;
    struct BgPaletteTransfer *next;
} BgPaletteTransfer;
void GX_LoadBGExtPltt(void *, u32, u32);
void OS_FreeToHeap(s32, s32, void *);

void ExtBGPaletteTransSub(BgPaletteTransfer *transfer) {
    if (transfer != 0) {
        ExtBGPaletteTransSub(transfer->next);
        GX_LoadBGExtPltt(transfer->src, transfer->dest, transfer->size);
        if (transfer->freeSrc != 0 && transfer->src != 0) {
            OS_FreeToHeap(0, -1, transfer->src);
            transfer->src = 0;
        }
        if (transfer != 0) {
            OS_FreeToHeap(0, -1, transfer);
        }
    }
}
