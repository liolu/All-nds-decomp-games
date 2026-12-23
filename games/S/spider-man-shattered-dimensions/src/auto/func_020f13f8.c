/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_020f227c();                                /* extern */
s32 func_0210607c();                        /* extern */

s32 func_020f13f8(void *arg0, void *arg1) {
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r6;
    s32 temp_r7;
    s32 var_r2;
    s32 var_r5;

    temp_r7 = func_020f227c();
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x10);
    if (temp_r0 != 0) {
        var_r2 = *M2C_FIELD(arg0, s32 **, 0);
    } else {
        var_r2 = temp_r0;
    }
    temp_r4 = M2C_FIELD(arg1, s32 *, 0x10);
    if (temp_r4 != 0) {
        var_r5 = *M2C_FIELD(arg1, s32 **, 0);
    } else {
        var_r5 = temp_r4;
    }
    temp_r6 = func_0210607c(temp_r0 - var_r2, 0x18);
    return (temp_r6 + (0x2A * temp_r7)) - func_0210607c(temp_r4 - var_r5, 0x18);
}
