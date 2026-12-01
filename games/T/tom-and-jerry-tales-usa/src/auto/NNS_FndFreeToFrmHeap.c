#include "engine.h"

#include "m2c.h"

M2C_UNK NNSi_FndFinalizeHeap();

M2C_UNK AllocFromHead(M2C_UNK, M2C_UNK, M2C_UNK);

void AllocFromTail(M2C_UNK, M2C_UNK, M2C_UNK);

M2C_UNK FreeHead();

M2C_UNK FreeTail(M2C_UNK);

void NNS_FndFreeToFrmHeap(M2C_UNK arg0, s32 arg1) {
    if (arg1 & 1) {
        FreeHead();
    }
    if (!(arg1 & 2)) {
        return;
    }
    FreeTail(arg0);
}
