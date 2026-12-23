/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_020183f4();       /* extern */
M2C_UNK func_0201846c();          /* extern */

void func_02018574(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 sp4;

    if (func_020183f4(arg0, arg2, arg3, &sp4, 0) == 0) {
        func_0201846c(arg0, arg1, sp4, arg4);
    }
}
