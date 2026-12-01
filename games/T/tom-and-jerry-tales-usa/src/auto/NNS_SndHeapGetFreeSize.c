#include "engine.h"

#include "m2c.h"

void NNS_FndRemoveListObject(M2C_UNK, M2C_UNK);

M2C_UNK NNS_FndGetPrevListObject(M2C_UNK, M2C_UNK);

M2C_UNK NNS_FndRecordStateForFrmHeap(M2C_UNK, M2C_UNK);

void NNS_FndFreeByStateToFrmHeap(M2C_UNK, M2C_UNK);

void NNS_SndHeapClear(M2C_UNK);

M2C_UNK NewSection(M2C_UNK);

void EraseSync(void);

u32 NNS_FndGetAllocatableSizeForFrmHeapEx(s32, M2C_UNK);

M2C_UNK NNS_FndInitList(M2C_UNK, M2C_UNK);

s32 NNS_SndHeapGetFreeSize(s32 *arg0) {
    u32 temp_r0;

    temp_r0 = NNS_FndGetAllocatableSizeForFrmHeapEx(*arg0, 0x20);
    if (temp_r0 < 0x20U) {
        return 0;
    }
    return (temp_r0 - 0x20) & ~0x1F;
}
