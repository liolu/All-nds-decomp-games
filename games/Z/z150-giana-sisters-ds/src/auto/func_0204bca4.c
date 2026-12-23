/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void **func_0203959c();                          /* extern */
M2C_UNK func_0204bd20();               /* extern */

s32 func_0204bca4(s32 arg0, s32 arg1) {
    s32 temp_r0;
    void **temp_r0_2;

    temp_r0_2 = func_0203959c(arg1);
    temp_r0   = M2C_FIELD(*temp_r0_2, s32(**)(void **, s32), 8)(temp_r0_2, 0x104);
    if (temp_r0 != 0) {
        func_0204bd20(temp_r0, arg0, arg1);
    }
    return temp_r0;
}
