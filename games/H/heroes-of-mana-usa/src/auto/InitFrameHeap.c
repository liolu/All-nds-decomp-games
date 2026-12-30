/* compiler: 1.2/sp3  */
#include "m2c.h"

typedef struct FrmHeapHead {
    u8 *headAllocator;
    u8 *tailAllocator;
    void *state;
} FrmHeapHead;

typedef struct HeapHead {
    u8 pad_0[0x18];
    u8 *heapStart;
    u8 *heapEnd;
    u32 attribute;
} HeapHead;

s32 NNSi_FndInitHeapHead();

void *InitFrameHeap(HeapHead *heap, s32 heapEnd, s32 optFlag) {
    FrmHeapHead *frameHead;

    frameHead = (FrmHeapHead *) (heap + 1);
    NNSi_FndInitHeapHead(heap, 0x46524D48, frameHead + 1, heapEnd, optFlag);
    frameHead->headAllocator = heap->heapStart;
    frameHead->tailAllocator = heap->heapEnd;
    frameHead->state         = NULL;
    return heap;
}
