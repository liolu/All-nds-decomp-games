/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_02109100();       /* extern */
M2C_UNK func_02109178();          /* extern */

void func_02109280(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 sp4;

    if (func_02109100(arg0, arg2, arg3, &sp4, 0) == 0) {
        func_02109178(arg0, arg1, sp4, arg4);
    }
}
