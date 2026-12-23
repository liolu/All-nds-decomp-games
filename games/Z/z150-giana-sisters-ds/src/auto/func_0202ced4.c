/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0201ab00();                    /* extern */
s32 func_0202c91c();                                /* extern */
s32 func_0202c93c();              /* extern */
s32 func_0202cb3c();         /* extern */

s32 func_0202ced4(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 sp4;
    s32 temp_r0;
    s32 temp_r0_2;

    sp4       = arg0;
    temp_r0_2 = func_0202c91c();
    if (temp_r0_2 == 0) {
        return 0;
    }
    if (arg4 == 0) {
        return 0;
    }
    temp_r0 = func_0202cb3c(arg4, temp_r0_2 + 0x20, arg1, arg2, arg3);
    if (temp_r0 == 0) {
        return 0;
    }
    if (temp_r0_2 != func_0202c93c(sp4, temp_r0, temp_r0_2, 0)) {
        return 0;
    }
    func_0201ab00(temp_r0, temp_r0_2);
    return temp_r0;
}
