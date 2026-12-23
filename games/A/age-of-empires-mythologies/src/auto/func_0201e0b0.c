/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0201f66c();                             /* extern */
s32 func_0201f948();                             /* extern */
M2C_UNK func_0201f968();                    /* extern */
s32 func_02114e50();                                /* extern */
M2C_UNK func_02114e64();                         /* extern */

void func_0201e0b0(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r4;
    s32 temp_r7;

    if (arg1 != 0) {
        temp_r7 = func_02114e50();
        temp_r4 = func_0201f66c(arg1);
        if (arg0 == func_0201f948(arg2)) {
            func_0201f968(arg2, 0);
        }
        func_0201f66c(temp_r4);
        func_02114e64(temp_r7);
    }
}
