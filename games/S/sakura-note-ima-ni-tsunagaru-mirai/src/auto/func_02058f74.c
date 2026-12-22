#include "m2c.h"

void func_02058f74(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x23C) = 1;
    M2C_FIELD(arg0, s32 *, 0x234) = arg1;
    M2C_FIELD(arg0, s32 *, 0x238) = arg2;
}
