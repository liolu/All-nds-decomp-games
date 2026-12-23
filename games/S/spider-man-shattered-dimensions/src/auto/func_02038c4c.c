/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0211030c();                    /* extern */
M2C_UNK func_02110bd8();               /* extern */
s32 func_02110bf8();                        /* extern */

void func_02038c4c(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg0 == func_02110bf8(arg2, arg3)) {
        func_02110bd8(arg2, arg3, 0);
    }
    func_0211030c(arg0, arg0 + arg1);
}
