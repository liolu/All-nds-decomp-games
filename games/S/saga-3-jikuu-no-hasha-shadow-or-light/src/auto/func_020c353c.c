/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_0203c53c();                    /* extern */
s32 func_0203d6b4();                             /* extern */

s32 func_020c353c(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;

    temp_r0 = func_0203d6b4(arg0 + 0xC0);
    if (temp_r0 != 0) {
        func_0203c53c(temp_r0, arg2);
        return 1;
    }
    return 0;
}
