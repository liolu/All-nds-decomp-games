#include "m2c.h"

s32 NNS_FndCreateFrmHeapEx(s32, s32, M2C_UNK);

M2C_UNK NNS_FndDestroyFrmHeap(s32);

s32 InitHeap(u32, s32);

M2C_UNK NNS_SndHeapClear();

void NNS_SndHeapDestroy(s32 *arg0) {
    NNS_SndHeapClear();
    NNS_FndDestroyFrmHeap(*arg0);
}
