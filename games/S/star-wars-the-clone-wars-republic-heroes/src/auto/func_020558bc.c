/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02055438();                     /* extern */
s32 func_020570e4();                                /* extern */
M2C_UNK func_020570f8();                         /* extern */
s32 func_02057110();                                /* extern */
M2C_UNK func_02057124();                         /* extern */

s32 func_020558bc(s16 arg0, void *arg1, M2C_UNK (*arg2)(), s32 arg3) {
    s32 sp4;
    s32 sp0;
    s32 temp_r0;

    if (arg3 != 0) {
        sp0 = func_02057110();
    } else {
        sp0 = func_020570e4();
    }
    temp_r0 = func_02055438(arg0, arg1);
    sp4     = temp_r0;
    if (temp_r0 == 0) {
        if (arg2 != NULL) {
            arg2();
        }
        M2C_FIELD(arg1, s16 *, 4) = arg0;
    }
    if (arg3 != 0) {
        func_02057124(sp0);
    } else {
        func_020570f8(sp0);
    }
    return sp4;
}
