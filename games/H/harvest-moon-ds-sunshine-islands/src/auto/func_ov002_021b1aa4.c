#include "m2c.h"

s32 func_0204453c(); /* extern */
s32 func_ov002_021b1cb4();                        /* extern */

void func_ov002_021b1aa4(void *arg0, s32 arg1, M2C_UNK arg2, s8 arg3, u8 arg4, s32 arg5) {
    M2C_FIELD(arg0, s32 *, 0x10) = arg1;
    M2C_FIELD(arg0, s8 *, 0x2C)  = arg3;
    M2C_FIELD(arg0, s8 *, 0x2D)  = (s8) arg5;
    M2C_FIELD(arg0, u8 *, 0x2F)  = arg4;
    M2C_FIELD(arg0, s32 *, 0x18) = func_0204453c(arg2, arg0, 0xE8, func_ov002_021b1cb4(arg3), 0x14, 0x18, 1);
}
