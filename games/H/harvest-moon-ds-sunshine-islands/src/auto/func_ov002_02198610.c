#include "m2c.h"

void func_ov002_02198610(void *arg0, s32 arg1, s8 arg2, s8 arg3) {
    M2C_FIELD(arg0, s32 *, 0x10) = arg1;
    M2C_FIELD(arg0, s8 *, 0x1D)  = arg3;
    M2C_FIELD(arg0, s8 *, 0x1C)  = arg2;
}
