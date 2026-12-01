#include "engine.h"

#include "m2c.h"

void NNS_FndRemoveListObject(M2C_UNK, M2C_UNK);

M2C_UNK NNS_FndGetPrevListObject(M2C_UNK, M2C_UNK);

M2C_UNK NNS_FndRecordStateForFrmHeap(M2C_UNK, M2C_UNK);

void NNS_FndFreeByStateToFrmHeap(M2C_UNK, M2C_UNK);

void NNS_SndHeapClear(M2C_UNK);

M2C_UNK NewSection(M2C_UNK);

void EraseSync(void);

u32 func_02046c28(s32, M2C_UNK);

M2C_UNK NNS_FndInitList(M2C_UNK, M2C_UNK);

void InitHeapSection(M2C_UNK arg0) {
    NNS_FndInitList(arg0, 0);
}
