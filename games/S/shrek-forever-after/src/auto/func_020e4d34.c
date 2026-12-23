/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_020e49f0();          /* extern */
s32 func_020e4b0c();       /* extern */

void func_020e4d34(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp4;

    sp4 = 0;
    if (func_020e4b0c(arg0, arg2, arg3, &sp4, 1) == 0) {
        func_020e49f0(arg0, arg1, sp4, 0);
    }
}
