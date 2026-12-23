#include "m2c.h"

void func_ov002_020e3ac8(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_FIELD(arg0, s32 *, 0x824) = arg1;
    M2C_FIELD(arg0, s32 *, 0x828) = arg2;
    M2C_FIELD(arg0, s32 *, 0x82C) = arg3;
    M2C_FIELD(arg0, s32 *, 0x830) = arg4;
    M2C_FIELD(arg0, s8 *, 0x80B)  = 1;
}
