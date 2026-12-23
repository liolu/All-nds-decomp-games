/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02066398();                             /* extern */
s32 func_0206ab28();                             /* extern */
M2C_UNK func_0206b984(); /* extern */
s32 func_0206c61c();                        /* extern */

void func_0206c948(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;
    s32 temp_r4;

    temp_r4 = func_0206c61c(arg0, func_02066398(arg2));
    temp_r0 = func_0206ab28(0x190);
    if (temp_r0 != 0) {
        func_0206b984(temp_r0, arg1, arg1, temp_r4, 0, -1, 1);
    }
}
