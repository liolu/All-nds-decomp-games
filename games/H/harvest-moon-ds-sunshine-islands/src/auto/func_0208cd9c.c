#include "m2c.h"

s32 func_02085f8c();                         /* extern */
s32 func_0208b78c();                                /* extern */
s32 func_0208c7a4();                    /* extern */
M2C_UNK func_0208ce00();               /* extern */
s32 func_0208dd24();                        /* extern */

void func_0208cd9c(s32 arg0, M2C_UNK arg1, s32 (*arg2)(s32 *, s32, M2C_UNK)) {
    s32 sp0;
    s32 temp_r0;
    s32 var_r4;

    sp0     = 0;
    var_r4  = func_02085f8c(arg1);
    temp_r0 = arg2(&sp0, var_r4, arg1);
    if (temp_r0 != arg0) {
        var_r4 = temp_r0;
    }
    func_0208ce00(var_r4, sp0, func_0208dd24(func_0208c7a4(func_0208b78c(), 0), sp0));
}
