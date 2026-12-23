/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020cd19c();                     /* extern */
s32 func_020cef68();                                /* extern */
M2C_UNK func_020cef7c();                         /* extern */
s32 func_020cef94();                                /* extern */
M2C_UNK func_020cefa8();                         /* extern */

s32 func_020cd940(s16 arg0, void *arg1, M2C_UNK (*arg2)(), s32 arg3) {
    s32 sp4;
    s32 sp0;
    s32 temp_r0;

    if (arg3 != 0) {
        sp0 = func_020cef94();
    } else {
        sp0 = func_020cef68();
    }
    temp_r0 = func_020cd19c(arg0, arg1);
    sp4     = temp_r0;
    if (temp_r0 == 0) {
        if (arg2 != NULL) {
            arg2();
        }
        M2C_FIELD(arg1, s16 *, 4) = arg0;
    }
    if (arg3 != 0) {
        func_020cefa8(sp0);
    } else {
        func_020cef7c(sp0);
    }
    return sp4;
}
