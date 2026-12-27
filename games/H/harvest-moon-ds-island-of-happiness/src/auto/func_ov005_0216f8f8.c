#include "m2c.h"

void func_ov005_0216f8f8(void *arg0, s16 arg1) {
    M2C_FIELD(arg0, s16 *, 0x68) = arg1;
    M2C_FIELD(arg0, s32 *, 0x64) = 0x10001;
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
}
