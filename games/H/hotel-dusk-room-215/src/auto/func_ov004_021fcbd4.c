#include "m2c.h"

s32 func_020d927c();                        /* extern */
s32 func_020d954c();                        /* extern */

void func_ov004_021fcbd4(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r5;
    s32 temp_r6;

    temp_r6   = func_020d954c(arg2, arg0);
    temp_r4   = func_020d954c(arg4, arg0);
    temp_r5   = func_020d954c(arg3, arg1);
    temp_r4_2 = func_020d927c(temp_r6, func_020d954c(arg5, arg1));
    func_020d954c(temp_r4_2, func_020d927c(temp_r5, temp_r4));
}
