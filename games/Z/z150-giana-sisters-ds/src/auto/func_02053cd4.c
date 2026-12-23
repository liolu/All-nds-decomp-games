/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_020396c4();                             /* extern */
M2C_UNK func_02053d10();                    /* extern */

void func_02053cd4(s32 arg0) {
    s32 temp_r0;

    temp_r0 = func_020396c4(0x1C0);
    if (temp_r0 != 0) {
        func_02053d10(temp_r0, arg0);
    }
}
