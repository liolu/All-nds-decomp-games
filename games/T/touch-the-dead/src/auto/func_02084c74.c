/* compiler: 1.2/sp3 -thumb */
#include "m2c.h"

s32 func_0208430c();              /* extern */
s32 func_02084364();                                /* extern */
s32 func_020847b4();         /* extern */
M2C_UNK func_020893f8();                    /* extern */

s32 func_02084c74(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 sp4;
    s32 temp_r0;
    s32 temp_r0_2;

    sp4       = arg0;
    temp_r0_2 = func_02084364();
    if (temp_r0_2 == 0) {
        return 0;
    }
    if (arg4 == 0) {
        return 0;
    }
    temp_r0 = func_020847b4(arg4, temp_r0_2 + 0x20, arg1, arg2, arg3);
    if (temp_r0 == 0) {
        return 0;
    }
    if (temp_r0_2 != func_0208430c(sp4, temp_r0, temp_r0_2, 0)) {
        return 0;
    }
    func_020893f8(temp_r0, temp_r0_2);
    return temp_r0;
}
