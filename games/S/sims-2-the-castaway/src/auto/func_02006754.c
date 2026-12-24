#include "m2c.h"

void func_02006754(void *arg0, s16 arg1, s16 arg2, s32 arg3, s32 arg4) {
    M2C_FIELD(arg0, s16 *, 0x2E) = arg1;
    M2C_FIELD(arg0, s16 *, 0x2C) = arg2;
    M2C_FIELD(arg0, s32 *, 0x24) = arg3;
    M2C_FIELD(arg0, s32 *, 0x28) = arg4;
}
