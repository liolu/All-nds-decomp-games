#include "m2c.h"

void func_020284c8(void *arg0, s16 arg1, s16 arg2, s16 arg3, s16 arg4) {
    M2C_FIELD(arg0, s16 *, 0x28) = arg1;
    M2C_FIELD(arg0, s16 *, 0x32) = arg4;
    M2C_FIELD(arg0, s16 *, 0x2C) = arg2;
    M2C_FIELD(arg0, s16 *, 0x2E) = arg3;
    M2C_FIELD(arg0, s8 *, 0x44)  = 1;
}
