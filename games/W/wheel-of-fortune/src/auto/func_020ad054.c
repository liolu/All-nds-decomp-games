/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_020ac8ac();                     /* extern */
s32 func_020ae970();                                /* extern */
M2C_UNK func_020ae984();                         /* extern */
s32 func_020ae99c();                                /* extern */
M2C_UNK func_020ae9b0();                         /* extern */

s32 func_020ad054(s16 arg0, void *arg1, M2C_UNK (*arg2)(), s32 arg3) {
    s32 sp4;
    s32 sp0;
    s32 temp_r0;
    s32 var_r0;

    if (arg3 != 0) {
        var_r0 = func_020ae99c();
    } else {
        var_r0 = func_020ae970();
    }
    sp0     = var_r0;
    temp_r0 = func_020ac8ac(arg0, arg1);
    sp4     = temp_r0;
    if (temp_r0 == 0) {
        if (arg2 != NULL) {
            arg2();
        }
        M2C_FIELD(arg1, s16 *, 4) = arg0;
    }
    if (arg3 != 0) {
        func_020ae9b0(sp0);
    } else {
        func_020ae984(sp0);
    }
    return sp4;
}
