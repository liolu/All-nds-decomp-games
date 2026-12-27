#include "m2c.h"

void func_020231c0(void *arg0, s32 arg1, s8 arg2, s16 arg3) {
    M2C_FIELD(arg0, s32 *, 0x88) = arg1;
    M2C_FIELD(arg0, s8 *, 0x8C)  = arg2;
    M2C_FIELD(arg0, s16 *, 0x8E) = arg3;
}
