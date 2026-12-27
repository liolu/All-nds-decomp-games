#include "m2c.h"

void func_02069eb8(void *arg0, s16 arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(arg0, s16 *, 4)   = arg1;
    M2C_FIELD(arg0, s32 *, 8)   = arg2;
    M2C_FIELD(arg0, s32 *, 0xC) = arg3;
}
