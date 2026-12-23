/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020362b0();               /* extern */
void **func_0203959c();                          /* extern */

s32 func_020361dc(s32 arg0, s32 arg1) {
    s32 temp_r0;
    void **temp_r0_2;

    temp_r0_2 = func_0203959c(arg1);
    temp_r0   = M2C_FIELD(*temp_r0_2, s32(**)(void **, s32), 8)(temp_r0_2, 0x9C);
    if (temp_r0 != 0) {
        func_020362b0(temp_r0, arg0, arg1);
    }
    return temp_r0;
}
