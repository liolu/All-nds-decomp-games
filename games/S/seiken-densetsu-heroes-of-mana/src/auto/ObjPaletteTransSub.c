/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct ObjPaletteTransferNode {
    void *data;
    u32 dest;
    u32 size : 31;
    u32 freeData : 1;
    struct ObjPaletteTransferNode *next;
} ObjPaletteTransferNode;
void GX_LoadOBJPltt(void *, u32, u32);
void OS_FreeToHeap(s32, s32, void *);

void ObjPaletteTransSub(ObjPaletteTransferNode *transfer) {
    if (transfer != 0) {
        ObjPaletteTransSub(transfer->next);
        GX_LoadOBJPltt(transfer->data, transfer->dest, transfer->size);
        if (transfer->freeData != 0 && transfer->data != 0) {
            OS_FreeToHeap(0, -1, transfer->data);
            transfer->data = 0;
        }
        if (transfer != 0) {
            OS_FreeToHeap(0, -1, transfer);
        }
    }
}
