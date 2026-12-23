/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0201ab00();                    /* extern */
M2C_UNK func_02027410();                         /* extern */
M2C_UNK func_02035d1c();                    /* extern */
s32 func_02035eb0();                        /* extern */

void func_02033cdc(s32 arg0, void *arg1, s32 arg2, s32 *arg3, s32 *arg4) {
    s32 sp0;
    s32 temp_r0;
    s32 temp_r0_2;
    u8 temp_r1;

    temp_r1 = M2C_FIELD(arg1, u8 *, 8);
    sp0     = arg0;
    switch (temp_r1) {
        case 0:
            temp_r0 = func_02035eb0(arg0, arg2);
            func_02035d1c(sp0, temp_r0);
            func_0201ab00(temp_r0, arg2);
            func_02027410(temp_r0);
            *arg3 = temp_r0;
            *arg4 = temp_r0;
            return;
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
            temp_r0_2 = func_02035eb0(arg0, arg2);
            func_02035d1c(sp0, temp_r0_2);
            *arg3 = temp_r0_2;
            *arg4 = temp_r0_2;
        /* fallthrough */
        default:
            return;
    }
}
