/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0203331c();                             /* extern */
s32 func_02033644();                             /* extern */
M2C_UNK func_02033664();                    /* extern */
s32 func_020cef68();                                /* extern */
M2C_UNK func_020cef7c();                         /* extern */

void func_02039e0c(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r4;
    s32 temp_r7;

    if (arg1 != 0) {
        temp_r7 = func_020cef68();
        temp_r4 = func_0203331c(arg1);
        if (arg0 == func_02033644(arg2)) {
            func_02033664(arg2, 0);
        }
        func_0203331c(temp_r4);
        func_020cef7c(temp_r7);
    }
}
