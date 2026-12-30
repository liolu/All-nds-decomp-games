#include "m2c.h"

s32 FindContainHeap(s32 *, s32);

extern s32 sRootList;

s32 *FindListContainHeap(s32 heap) {
    s32 *list;
    s32 container;

    list      = &sRootList;
    container = FindContainHeap(&sRootList, heap);
    if (container != 0) {
        list = container + 0xC;
    }
    return list;
}
