#include "m2c.h"

void func_02058de0(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x1E0) = 2;
    M2C_FIELD(arg0, s32 *, 0x1F8) = arg1;
    M2C_FIELD(arg0, s32 *, 0x21C) = arg2;
}
