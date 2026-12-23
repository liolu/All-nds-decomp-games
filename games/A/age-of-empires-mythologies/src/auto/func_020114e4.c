/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02011514();              /* extern */
M2C_UNK func_020117b8();               /* extern */

s32 func_020114e4(s32 arg0, M2C_UNK arg1, s32 arg2) {
    u8 sp0;
    s32 temp_r4;

    sp0     = 0;
    temp_r4 = func_02011514(arg0, arg1, &sp0);
    if (sp0 != 0) {
        func_020117b8(arg0, temp_r4, arg2);
    }
    return temp_r4;
}
