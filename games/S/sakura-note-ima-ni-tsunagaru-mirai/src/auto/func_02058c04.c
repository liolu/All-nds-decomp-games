#include "m2c.h"

void func_02058c04(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x1A8) = (s32) (M2C_FIELD(arg0, s32 *, 0x1A8) + arg1);
    M2C_FIELD(arg0, s32 *, 0x1AC) = (s32) (M2C_FIELD(arg0, s32 *, 0x1AC) + arg2);
}
