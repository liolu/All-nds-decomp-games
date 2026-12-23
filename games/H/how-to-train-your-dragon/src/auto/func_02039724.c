/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 *func_0203341c();                            /* extern */
s32 func_02039668();                   /* extern */

void func_02039724(s32 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 *arg4) {
    s32 *temp_r0;
    s32 temp_r0_2;

    temp_r0 = func_0203341c(arg2);
    if (temp_r0 == NULL) {
        *arg0 = 5;
        return;
    }
    temp_r0_2 = func_02039668(arg1, (u32) (*temp_r0 << 8) >> 8, arg3);
    if (temp_r0_2 == 0) {
        *arg0 = 9;
        return;
    }
    if (arg4 != NULL) {
        *arg4 = temp_r0_2;
    }
    *arg0 = 0;
}
