#include "m2c.h"

s32 func_02003670();                         /* extern */
M2C_UNK func_0200368c();                    /* extern */
M2C_UNK func_020037a4();                /* extern */
M2C_UNK func_02114c84();                    /* extern */
s32 func_02114d00();                             /* extern */
s32 func_02114d20();                                /* extern */
s32 func_02122a58();                             /* extern */
M2C_UNK func_02122a88();                         /* extern */

s32 func_02114ad8(s32 arg0, s32 arg1, M2C_UNK arg2) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r4;
    s32 temp_r5;

    temp_r0 = func_02114d20();
    if (temp_r0 == 0) {
        return 0;
    }
    temp_r5   = func_02114d00();
    temp_r4   = func_02003670();
    temp_r0_2 = func_02122a58(temp_r4 + func_02003670(arg2) + 1);
    func_0200368c(temp_r0_2, temp_r5);
    func_020037a4(temp_r0_2, arg2);
    func_02114c84(temp_r0, temp_r0_2);
    func_02122a88(temp_r0_2);
    return func_02114d00(temp_r0);
}
