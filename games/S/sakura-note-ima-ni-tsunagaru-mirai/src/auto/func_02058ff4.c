#include "m2c.h"

void func_02058ff4(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(arg0, s32 *, 0x23C) = 3;
    M2C_FIELD(arg0, s32 *, 0x24C) = arg1;
    M2C_FIELD(arg0, s32 *, 0x250) = arg2;
    M2C_FIELD(arg0, s32 *, 0x248) = arg3;
}
