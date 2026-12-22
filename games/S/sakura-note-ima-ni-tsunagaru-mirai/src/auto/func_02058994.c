#include "m2c.h"

void func_02058994(void *arg0, void *arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(arg1, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0x1A8) + arg2);
    M2C_FIELD(arg1, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 0x1AC) + arg3);
}
