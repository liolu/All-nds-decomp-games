#include "engine.h"

#include "m2c.h"

void func_0204761c(M2C_UNK);

void func_02047790(M2C_UNK, M2C_UNK);

void func_0204af3c(M2C_UNK, M2C_UNK, M2C_UNK);

M2C_UNK NNS_FndRemoveListObject(s32, void *);

void *NNS_FndGetNextListObject(s32, M2C_UNK);

M2C_UNK NNS_SndHeapClear(s32);

extern M2C_UNK sPlayer;

void func_02047490(s32 arg0, s32 arg1) {
    if ((arg0 != 0) && (M2C_FIELD(arg0, u8 *, 0x2C) != 0)) {
        if (arg1 == 0) {
            func_0204761c(arg0);
            return;
        }
        func_0204af3c(arg0 + 0x1C, 0, arg1);
        func_02047790(arg0, 0);
        M2C_FIELD(arg0, u8 *, 0x2C) = 2U;
    }
}
