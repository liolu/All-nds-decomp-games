#include "m2c.h"

void func_02070124(void *arg0, s32 arg1, s32 arg2, s32 arg3, s16 arg4, u16 arg5) {
    if (M2C_FIELD(arg0, u8 *, 0xD) != 0) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0xD0) = arg1;
    M2C_FIELD(arg0, s32 *, 0xD4) = arg2;
    M2C_FIELD(arg0, s32 *, 0xD8) = arg3;
    M2C_FIELD(arg0, s16 *, 0xDC) = arg4;
    M2C_FIELD(arg0, u16 *, 0xDE) = arg5;
}
