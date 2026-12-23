/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020ef74c();                             /* extern */
s32 func_021239dc();                                /* extern */
M2C_UNK func_021239f0();                    /* extern */

s32 func_020ef34c(s32 arg0) {
    s32 temp_r0;

    if (arg0 == 0) {
        return 0;
    }
    temp_r0 = func_020ef74c(func_021239dc() + 1);
    if (temp_r0 != 0) {
        func_021239f0(temp_r0, arg0);
    }
    return temp_r0;
}
