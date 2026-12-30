/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct HeapHead {
    u8 pad_0[0x18];
    u32 heapStart;
    u32 heapEnd;
    u32 attribute;
} HeapHead;

typedef struct ExpHeapHead {
    void *freeHead;
    void *freeTail;
    void *usedHead;
    void *usedTail;
    u16 groupID;
    u16 feature;
} ExpHeapHead;

void NNSi_FndInitHeapHead(void *, s32, void *, s32, u16);
void *InitMBlock(void *, u16);

void *InitExpHeap(HeapHead *heap, s32 heapEnd, u16 optFlag) {
    ExpHeapHead *expHead = (ExpHeapHead *) (heap + 1);
    u32 region[2];
    void *block;

    NNSi_FndInitHeapHead(heap, 0x45585048, expHead + 1, heapEnd, optFlag);
    expHead->groupID = 0;
    expHead->feature = 0;
    expHead->feature &= ~1;
    region[0]         = heap->heapStart;
    region[1]         = heap->heapEnd;
    block             = InitMBlock(region, 0x4652);
    expHead->freeHead = block;
    expHead->freeTail = block;
    expHead->usedHead = NULL;
    expHead->usedTail = NULL;
    return heap;
}
