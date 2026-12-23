/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020e477c();                    /* extern */
s32 func_020e57d0();                                /* extern */
s32 func_020ed880();                                /* extern */
s32 func_020ed914();                   /* extern */
s32 func_020fb180();              /* extern */

void func_020eddfc(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r0;
    s32 temp_r7;

    temp_r0 = func_020e57d0();
    temp_r7 = temp_r0;
    if (arg3 != 0) {
        if (((func_020ed880() == 0) || (func_020fb180(temp_r7, arg1, arg2, arg3) != 0)) &&
            (func_020ed914(temp_r7, arg1, arg2) == 0)) {
            func_020e477c(6, 0xFFFE82A2);
        }
    } else {
        func_020fb180(temp_r0, arg1, arg2, arg3);
    }
}
