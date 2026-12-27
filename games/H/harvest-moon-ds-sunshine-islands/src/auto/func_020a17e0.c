#include "m2c.h"

void func_020a17e0(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s8 *, 0x5E0)  = 1;
    M2C_FIELD(arg0, s32 *, 0x5D4) = arg1;
    M2C_FIELD(arg0, s32 *, 0x5D8) = 0;
    M2C_FIELD(arg0, s32 *, 0x5DC) = arg2;
    M2C_FIELD(arg0, s8 *, 0x234)  = 1;
}
