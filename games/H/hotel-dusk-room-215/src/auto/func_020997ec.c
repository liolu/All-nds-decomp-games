#include "m2c.h"

s32 func_020d84d0();                        /* extern */
s32 func_020d927c();                        /* extern */
M2C_UNK func_020d945c();                            /* extern */

void func_020997ec(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r4;
    s32 temp_r5;

    temp_r0   = M2C_FIELD(arg0, s32 *, 8);
    temp_r5   = func_020d927c(temp_r0, temp_r0);
    temp_r0_2 = M2C_FIELD(arg0, s32 *, 0);
    temp_r4   = func_020d927c(temp_r0_2, temp_r0_2);
    temp_r0_3 = M2C_FIELD(arg0, s32 *, 4);
    func_020d84d0(temp_r5, func_020d84d0(temp_r4, func_020d927c(temp_r0_3, temp_r0_3)));
    func_020d945c();
}
