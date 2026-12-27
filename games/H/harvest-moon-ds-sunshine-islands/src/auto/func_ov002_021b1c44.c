#include "m2c.h"

s32 func_020293e4(); /* extern */
s32 func_ov002_021b1cb4();                        /* extern */

void func_ov002_021b1c44(void *arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3, s32 arg4, s32 arg5) {
    M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 0x1C) =
        func_020293e4(arg2, arg3, arg4, 0xF8, func_ov002_021b1cb4(M2C_FIELD(arg0, u8 *, 0x2C)) + 0x10, arg5, 0, 0);
}
