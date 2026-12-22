#include "m2c.h"

void func_02058f88(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_FIELD(arg0, s32 *, 0x23C) = 4;
    M2C_FIELD(arg0, s32 *, 0x240) = arg1;
    M2C_FIELD(arg0, s32 *, 0x244) = arg2;
    M2C_FIELD(arg0, s32 *, 0x24C) = arg3;
    M2C_FIELD(arg0, s32 *, 0x250) = arg4;
}
