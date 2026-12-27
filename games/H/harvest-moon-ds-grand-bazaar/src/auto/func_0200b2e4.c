#include "m2c.h"

extern void *data_02164f84;

void func_0200b2e4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(data_02164f84, s32 *, 0x64) = arg0;
    M2C_FIELD(data_02164f84, s32 *, 0x68) = arg1;
    M2C_FIELD(data_02164f84, s32 *, 0x5C) = arg2;
    M2C_FIELD(data_02164f84, s32 *, 0x60) = arg3;
}
