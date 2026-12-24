/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020214d8();                    /* extern */
s32 func_02037fa8();                   /* extern */
s32 func_02038184();                        /* extern */

s32 func_020381b8(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;

    if (func_02038184(arg0, 0) == 0) {
        return 0;
    }
    temp_r0 = func_02037fa8(arg0, arg1, arg2);
    func_020214d8(temp_r0, 1);
    return temp_r0;
}
