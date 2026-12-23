/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_020a8130();       /* extern */
M2C_UNK func_020a81a8();          /* extern */

void func_020a82b0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 sp4;

    if (func_020a8130(arg0, arg2, arg3, &sp4, 0) == 0) {
        func_020a81a8(arg0, arg1, sp4, arg4);
    }
}
