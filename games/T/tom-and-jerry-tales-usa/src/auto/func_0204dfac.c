#include "engine.h"

#include "m2c.h"

void func_02051b3c(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);

void func_02051ec0(M2C_UNK, M2C_UNK, M2C_UNK);

extern s32 data_0206de48;

void func_02051af4(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);

void MIi_CpuCopy32(M2C_UNK, M2C_UNK, M2C_UNK);

void func_0204dfac(s32 arg0, s32 arg1, s32 arg2) {
    if ((data_0206de48 != -1) && ((u32) arg2 > 0x1CU)) {
        func_02051b3c(data_0206de48, arg0, arg1 + 0x05000600, arg2);
        return;
    }
    func_02051ec0(arg0, arg1 + 0x05000600, arg2);
}
