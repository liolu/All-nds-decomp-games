#include "m2c.h"

typedef struct HeapHead {
    volatile s32 signature;
    u8 link[0x8];
    u8 childList[0xC];
    volatile s32 heapStart;
    volatile s32 heapEnd;
    volatile s32 attribute;
} HeapHead;

s32 NNS_FndAppendListObject(s32, void *);
s32 NNS_FndInitList(void *, s32);
s32 FindListContainHeap(void *);
extern s32 sRootListInitialized;
extern s32 sRootList;

void NNSi_FndInitHeapHead(HeapHead *heapHead, s32 signature, s32 heapStart, s32 heapEnd, u16 optFlag) {
    heapHead->signature = signature;
    heapHead->heapStart = heapStart;
    heapHead->heapEnd   = heapEnd;
    heapHead->attribute = 0;
    heapHead->attribute &= ~0xFF;
    heapHead->attribute |= (u8) optFlag;
    NNS_FndInitList(heapHead->childList, 4);
    if (sRootListInitialized == 0) {
        NNS_FndInitList(&sRootList, 4);
        sRootListInitialized = 1;
    }
    NNS_FndAppendListObject(FindListContainHeap(heapHead), heapHead);
}
