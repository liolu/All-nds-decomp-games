/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_01ff941c();               /* extern */
s32 func_0202a7d0();                                /* extern */

void func_0202a84c(s32 arg0, s32 arg1, s32 arg2) {
    if (func_0202a7d0() != 0) {
        func_01ff941c(arg1, 0x04000400, arg2 * 4);
    }
}
