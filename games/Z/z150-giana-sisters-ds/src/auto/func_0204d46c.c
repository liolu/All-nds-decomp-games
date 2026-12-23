/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void **func_0203959c();                             /* extern */
M2C_UNK func_0204d4bc();                    /* extern */

s32 func_0204d46c(s32 arg0) {
    s32 temp_r0;
    void **temp_r0_2;

    temp_r0_2 = func_0203959c();
    temp_r0   = M2C_FIELD(*temp_r0_2, s32(**)(void **, s32), 8)(temp_r0_2, 0x68);
    if (temp_r0 != 0) {
        func_0204d4bc(temp_r0, arg0);
    }
    return temp_r0;
}
