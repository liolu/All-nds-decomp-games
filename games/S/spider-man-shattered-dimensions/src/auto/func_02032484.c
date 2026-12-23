/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_020320c0();                                /* extern */
s32 func_020320e0();              /* extern */
s32 func_02033554();         /* extern */
M2C_UNK func_0210eb0c();                    /* extern */

s32 func_02032484(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 sp4;
    s32 temp_r0;
    s32 temp_r0_2;

    sp4       = arg0;
    temp_r0_2 = func_020320c0();
    if (temp_r0_2 == 0) {
        return 0;
    }
    if (arg4 == 3) {
        return 0;
    }
    temp_r0 = func_02033554(arg4, temp_r0_2 + 0x20, arg1, arg2, arg3);
    if (temp_r0 == 0) {
        return 0;
    }
    if (temp_r0_2 != func_020320e0(sp4, temp_r0, temp_r0_2, 0)) {
        return 0;
    }
    func_0210eb0c(temp_r0, temp_r0_2);
    return temp_r0;
}
