#include "m2c.h"

extern M2C_UNK data_020d9350;

void func_02007520(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020d9350;
    M2C_FIELD(arg0, s32 *, 4)      = arg1;
    M2C_FIELD(arg0, s32 *, 8)      = arg2;
    M2C_FIELD(arg0, s32 *, 0xC)    = arg4;
    M2C_FIELD(arg0, s32 *, 0x10)   = arg3;
    M2C_FIELD(arg0, s32 *, 0x14)   = arg5;
}
