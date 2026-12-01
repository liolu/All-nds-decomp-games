#include "engine.h"

#include "m2c.h"

M2C_UNK NNSi_FndFinalizeHeap();

M2C_UNK AllocFromHead(M2C_UNK, M2C_UNK, M2C_UNK);

void AllocFromTail(M2C_UNK, M2C_UNK, M2C_UNK);

M2C_UNK func_02046b1c();

M2C_UNK func_02046b30(M2C_UNK);

void func_02046bd4(M2C_UNK arg0, s32 arg1) {
    if (arg1 & 1) {
        func_02046b1c();
    }
    if (!(arg1 & 2)) {
        return;
    }
    func_02046b30(arg0);
}
