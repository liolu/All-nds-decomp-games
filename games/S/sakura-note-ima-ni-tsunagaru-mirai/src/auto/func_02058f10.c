#include "m2c.h"

void func_02058f10(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x224) = 4;
    M2C_FIELD(arg0, s32 *, 0x228) = arg1;
    M2C_FIELD(arg0, s32 *, 0x230) = arg2;
}
