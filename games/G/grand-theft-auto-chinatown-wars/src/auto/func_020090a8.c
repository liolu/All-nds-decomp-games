/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200a23c(); /* extern */

void func_020090a8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, u8 argA,
                   u8 argB) {
    s32 temp_r0;
    s32 temp_r0_2;

    if (arg1 == 0) {
        temp_r0 = M2C_FIELD((arg0 + (arg2 * 4)), s32 *, 0x14);
        if (temp_r0 != 0) {
            func_0200a23c(temp_r0, arg3, arg4, arg5, arg6, arg7, arg8, arg9, (s32) argA, (s32) argB);
        }
    } else {
        temp_r0_2 = M2C_FIELD((arg0 + (arg2 * 4)), s32 *, 0x43C);
        if (temp_r0_2 != 0) {
            func_0200a23c(temp_r0_2, arg3, arg4, arg5, arg6, arg7, arg8, arg9, (s32) argA, (s32) argB);
        }
    }
}
