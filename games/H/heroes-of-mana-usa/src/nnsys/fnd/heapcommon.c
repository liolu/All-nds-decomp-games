#include "m2c.h"

s32 NNS_FndRemoveListObject(s32, s32);

s32 FindListContainHeap();

void NNSi_FndFinalizeHeap(s32 heap) {
    NNS_FndRemoveListObject(FindListContainHeap(), heap);
}
