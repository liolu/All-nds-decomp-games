/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_020396c4();                             /* extern */
M2C_UNK func_0203cba0();                    /* extern */

void func_0204593c(s32 arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = func_020396c4(0xB0);
    if (temp_r0 != 0) {
        func_0203cba0(temp_r0, arg1);
    }
}
