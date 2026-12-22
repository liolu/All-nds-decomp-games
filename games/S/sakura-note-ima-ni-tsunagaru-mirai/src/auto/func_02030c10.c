#include "m2c.h"

M2C_UNK func_0200b21c();     /* extern */
extern M2C_UNK data_021b1d6c;

void func_02030c10(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(&data_021b1d6c, s32 *, 0x64) = arg0;
    M2C_FIELD(&data_021b1d6c, s32 *, 0x68) = arg1;
    M2C_FIELD(&data_021b1d6c, s32 *, 0x6C) = arg2;
    M2C_FIELD(&data_021b1d6c, s32 *, 0x70) = arg3;
    func_0200b21c(0x04000050, arg0, arg1, arg2, arg3);
}
