#include "m2c.h"

M2C_UNK NNS_FndAppendListObject(s32, void *);

s32 NNS_FndGetPrevListObject(void *, M2C_UNK);

void *NNS_FndAllocFromFrmHeapEx(s32, s32, M2C_UNK);

s32 NNS_FndRecordStateForFrmHeap(s32, u16);

M2C_UNK NNS_FndFreeByStateToFrmHeap(s32, M2C_UNK);

s32 NewSection(void *);

s32 NNS_SndHeapSaveState(void *arg0) {
    if (NNS_FndRecordStateForFrmHeap(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, u16 *, 0xC)) == 0) {
        return -1;
    }
    if (NewSection(arg0) != 0) {
        return M2C_FIELD(arg0, u16 *, 0xC) - 1;
    }
    NNS_FndFreeByStateToFrmHeap(M2C_FIELD(arg0, s32 *, 0), 0);
    return -1;
}
