/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_021438a8();               /* extern */
s32 func_ov001_0220147c();     /* extern */
M2C_UNK func_ov001_02202368(); /* extern */

s32 func_ov001_02201790(M2C_UNK arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp8;
    s32 sp4;
    s32 temp_r0;

    temp_r0 = func_ov001_0220147c(arg0, &sp8, &sp4);
    if (temp_r0 == 0) {
        return 0;
    }
    if (sp8 != arg1) {
        return 0;
    }
    if (arg3 != 0) {
        func_ov001_02202368(arg2, temp_r0, sp4, arg3, 0x10);
        sp4 -= 8;
    } else {
        func_021438a8(arg2, temp_r0, sp4);
    }
    return sp4;
}
