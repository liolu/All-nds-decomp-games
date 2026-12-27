#include "m2c.h"

void func_0207a9e0(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s8 *, 0x5FC)  = 1;
    M2C_FIELD(arg0, s32 *, 0x5F0) = arg1;
    M2C_FIELD(arg0, s32 *, 0x5F4) = 0;
    M2C_FIELD(arg0, s32 *, 0x5F8) = arg2;
    M2C_FIELD(arg0, s8 *, 0x250)  = 1;
}
