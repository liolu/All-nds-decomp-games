/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0200ddc8();                     /* extern */
M2C_UNK func_0200e76c();                    /* extern */
M2C_UNK func_0200f020();                            /* extern */
M2C_UNK func_0200f0ac();                    /* extern */

void func_02093344(s32 arg0, s32 arg1, s32 arg2, s32 arg3, u8 arg4, s32 arg5) {
    if (arg0 != 0) {
        func_0200f020();
        func_0200ddc8(arg0, arg4);
        func_0200f0ac(arg0, arg5);
        if (arg3 != 0x7FFFFFFF) {
            func_0200e76c(arg0, arg3);
        }
    }
}
