/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_02019ce0();          /* extern */
s32 func_02019dfc();       /* extern */

void func_0201a024(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp4;

    sp4 = 0;
    if (func_02019dfc(arg0, arg2, arg3, &sp4, 1) == 0) {
        func_02019ce0(arg0, arg1, sp4, 0);
    }
}
