/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020121b0();     /* extern */
void **func_0203959c();                          /* extern */

void func_02012154(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r0_2;
    void **temp_r0;

    temp_r0   = func_0203959c(arg3);
    temp_r0_2 = M2C_FIELD(*temp_r0, s32(**)(void **, s32), 8)(temp_r0, 0x148);
    if (temp_r0_2 != 0) {
        func_020121b0(temp_r0_2, arg0, arg1, arg2, arg3);
    }
}
