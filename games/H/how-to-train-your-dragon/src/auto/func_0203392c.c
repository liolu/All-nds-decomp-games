/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0203356c();                                /* extern */
s32 func_0203358c();              /* extern */
s32 func_02034968();         /* extern */
M2C_UNK func_020ce594();                    /* extern */

s32 func_0203392c(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 sp4;
    s32 temp_r0;
    s32 temp_r0_2;

    sp4       = arg0;
    temp_r0_2 = func_0203356c();
    if (temp_r0_2 == 0) {
        return 0;
    }
    if (arg4 == 3) {
        return 0;
    }
    temp_r0 = func_02034968(arg4, temp_r0_2 + 0x20, arg1, arg2, arg3);
    if (temp_r0 == 0) {
        return 0;
    }
    if (temp_r0_2 != func_0203358c(sp4, temp_r0, temp_r0_2, 0)) {
        return 0;
    }
    func_020ce594(temp_r0, temp_r0_2);
    return temp_r0;
}
