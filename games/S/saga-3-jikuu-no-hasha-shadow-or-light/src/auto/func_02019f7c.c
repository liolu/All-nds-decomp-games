/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_02019dfc();       /* extern */
M2C_UNK func_02019e74();          /* extern */

void func_02019f7c(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 sp4;

    if (func_02019dfc(arg0, arg2, arg3, &sp4, 0) == 0) {
        func_02019e74(arg0, arg1, sp4, arg4);
    }
}
