/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020182d8();          /* extern */
s32 func_020183f4();       /* extern */

void func_0201861c(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp4;

    sp4 = 0;
    if (func_020183f4(arg0, arg2, arg3, &sp4, 1) == 0) {
        func_020182d8(arg0, arg1, sp4, 0);
    }
}
