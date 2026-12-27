#include "m2c.h"

void func_020710bc(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s8 *, 0x13C) = 0;
    M2C_FIELD(arg0, s8 *, 0x13D) = 0;
    M2C_FIELD(arg0, s8 *, 0x13E) = 0;
    M2C_FIELD(arg0, s32 *, 0x6C) = 2;
    M2C_FIELD(arg0, s32 *, 0x8C) = arg1;
}
