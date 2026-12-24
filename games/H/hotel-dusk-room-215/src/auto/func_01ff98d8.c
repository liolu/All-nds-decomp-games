#include "m2c.h"

s32 func_01ff98d8(void *arg0, s32 arg1, u32 arg2) {
    M2C_FIELD(arg0, s32 *, 0)     = arg1;
    M2C_FIELD(arg0, u32 *, 0x104) = arg2;
    M2C_FIELD(arg0, s32 *, 0x108) = (s32) M2C_FIELD(arg0, s32 *, 0);
    M2C_FIELD(arg0, u32 *, 0x10C) = (u32) (arg2 >> 5);
    return 1;
}
