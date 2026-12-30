#include "m2c.h"

typedef struct SndHeapBlock {
    u8 link[0x8];
    s32 size;
    s32 callback;
    s32 data1;
    s32 data2;
    u8 pad_18[0x8];
} SndHeapBlock;

typedef struct SndHeap {
    s32 handle;
    u8 sectionList[0xC];
} SndHeap;

s32 NNS_FndGetPrevListObject(void *, s32);

s32 NNS_FndAppendListObject(s32, void *);

void *NNS_FndAllocFromFrmHeapEx(s32, s32, s32);

void *NNS_SndHeapAlloc(SndHeap *heap, s32 size, s32 callback, s32 data1, s32 data2) {
    s32 section;
    SndHeapBlock *block;

    block = NNS_FndAllocFromFrmHeapEx(heap->handle, ((size + 0x1F) & ~0x1F) + sizeof(SndHeapBlock), 0x20);
    if (block == NULL) {
        return NULL;
    }
    section         = NNS_FndGetPrevListObject(heap->sectionList, 0);
    block->size     = size;
    block->callback = callback;
    block->data1    = data1;
    block->data2    = data2;
    NNS_FndAppendListObject(section, block);
    return block + 1;
}
