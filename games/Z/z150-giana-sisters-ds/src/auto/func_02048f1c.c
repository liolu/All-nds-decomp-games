/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void **func_0203959c();                           /* extern */
M2C_UNK func_02049100(); /* extern */

s32 func_02048f1c(s32 arg0, s32 arg1, s32 arg2, s32 arg3, u8 arg4) {
    s32 sp8;
    s32 temp_r0_2;
    void **temp_r0;

    temp_r0   = func_0203959c(arg4);
    temp_r0_2 = M2C_FIELD(*temp_r0, s32(**)(void **, s32), 8)(temp_r0, 0x148);
    sp8       = temp_r0_2;
    if (temp_r0_2 != 0) {
        func_02049100(temp_r0_2, arg0, arg1, arg2, arg3, (s32) arg4);
    }
    return sp8;
}
