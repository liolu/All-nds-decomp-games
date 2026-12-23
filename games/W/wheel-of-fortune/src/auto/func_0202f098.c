/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_0202ecd4();                                /* extern */
s32 func_0202ecf4();              /* extern */
s32 func_02030168();         /* extern */
M2C_UNK func_020adc4c();                    /* extern */

s32 func_0202f098(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 sp4;
    s32 temp_r0;
    s32 temp_r0_2;

    sp4       = arg0;
    temp_r0_2 = func_0202ecd4();
    if (temp_r0_2 == 0) {
        return 0;
    }
    if (arg4 == 3) {
        return 0;
    }
    temp_r0 = func_02030168(arg4, temp_r0_2 + 0x20, arg1, arg2, arg3);
    if (temp_r0 == 0) {
        return 0;
    }
    if (temp_r0_2 != func_0202ecf4(sp4, temp_r0, temp_r0_2, 0)) {
        return 0;
    }
    func_020adc4c(temp_r0, temp_r0_2);
    return temp_r0;
}
