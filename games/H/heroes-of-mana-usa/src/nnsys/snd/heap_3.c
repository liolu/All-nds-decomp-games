#include "m2c.h"

s32 NNS_SndHeapClear();

s32 NNS_FndDestroyFrmHeap(s32);

void NNS_SndHeapDestroy(s32 *heap) {
    NNS_SndHeapClear();
    NNS_FndDestroyFrmHeap(*heap);
}
