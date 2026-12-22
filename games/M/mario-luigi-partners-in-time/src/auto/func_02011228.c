/* compiler: 1.2/base */
#include "m2c.h"

void func_02011228(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_FIELD(arg0, s32 *, 0xEC) = arg1;
    M2C_FIELD(arg0, s32 *, 0xF0) = arg2;
    M2C_FIELD(arg0, s32 *, 0xF4) = arg3;
    M2C_FIELD(arg0, s32 *, 0xF8) = arg4;
    M2C_FIELD(arg0, u8 *, 0xFD)  = (u8) ((M2C_FIELD(arg0, u8 *, 0xFD) & ~1) | 1);
}
