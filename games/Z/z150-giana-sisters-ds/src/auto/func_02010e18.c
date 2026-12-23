/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0200e8a8();                    /* extern */
s32 func_020396c4();                             /* extern */

void func_02010e18(s32 arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = func_020396c4(0xC8);
    if (temp_r0 != 0) {
        func_0200e8a8(temp_r0, arg1);
    }
}
