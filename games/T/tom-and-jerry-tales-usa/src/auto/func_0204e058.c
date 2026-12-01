#include "engine.h"

#include "m2c.h"

void func_02051b64(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);

void MIi_CpuCopy16(M2C_UNK, M2C_UNK, M2C_UNK);

extern s32 data_0206de48;

void func_02051acc(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);

void func_02051ef0(M2C_UNK, M2C_UNK, M2C_UNK);

void func_0204e058(s32 arg0, s32 arg1, s32 arg2) {
    if ((data_0206de48 != -1) && ((u32) arg2 > 0x30U)) {
        func_02051acc(data_0206de48, arg0, arg1 + 0x07000400, arg2);
        return;
    }
    func_02051ef0(arg0, arg1 + 0x07000400, arg2);
}
