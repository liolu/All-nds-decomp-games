/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020db35c();                          /* extern */
s32 func_020db3a8();                          /* extern */
M2C_UNK func_020db3ac(); /* extern */

void func_020db1f8(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 spC;
    s32 temp_r0;
    s8 var_r0;

    if ((arg2 == 0) || (func_020db3a8() < arg1)) {
        temp_r0 = func_020db3a8(arg0);
        spC     = temp_r0;
        if (arg1 != temp_r0) {
            if (arg1 != func_020db3a8(arg0)) {
                var_r0 = 1;
            } else {
                var_r0 = 0;
            }
            M2C_FIELD(arg0, s8 *, 0x1F) = var_r0;
            func_020db3ac(arg0, spC, arg1, func_020db35c(arg0), arg3, 0, arg2);
            M2C_FIELD(arg0, s8 *, 0x21) = 0;
        }
    }
}
