#include "m2c.h"

M2C_UNK func_02054f84(s32);

M2C_UNK func_020550a0(void *, M2C_UNK, M2C_UNK);

M2C_UNK func_020550b0(void *, s32, M2C_UNK);

M2C_UNK FS_CancelFile(s32);

s32 NNS_SndArcGetFileAddress(M2C_UNK);

M2C_UNK MI_CpuCopy8(s32, s32, M2C_UNK);

void func_0204ae00(void *arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3) {
    func_020550b0(arg0 + 0x5C, M2C_FIELD(arg0, s32 *, 0xA4) + arg3, 0);
    func_020550a0(arg0 + 0x5C, arg1, arg2);
}
