#include "m2c.h"

s32 func_020501f4();                             /* extern */
s32 func_02050204();      /* extern */
s32 func_020577b4();                /* extern */

s32 func_02057324(void *arg0) {
    s32 sp4;
    s32 sp0;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r1;
    s32 temp_r3;
    s32 var_r0;

loop_1:
    temp_r0 = func_02050204(M2C_FIELD(arg0, s32 *, 0x4C), 0, &sp4, &sp0);
    if ((temp_r0 == -1) || ((temp_r0 == 1) && (sp0 != 0))) {
        M2C_FIELD(arg0, s32 *, 0x120) = 1;
        M2C_FIELD(arg0, s32 *, 0x3C)  = 5;
        if (temp_r0 != -1) {
            var_r0 = 0;
        } else {
            var_r0 = func_020501f4(M2C_FIELD(arg0, s32 *, 0x4C));
        }
        M2C_FIELD(arg0, s32 *, 0x50) = var_r0;
        return 0;
    }
    if ((temp_r0 < 1) || (sp4 == 0)) {
        return 1;
    }
    temp_r3   = M2C_FIELD(arg0, s32 *, 0x64);
    temp_r0_2 = func_020577b4(arg0, M2C_FIELD(arg0, s32 *, 0x58) + temp_r3, M2C_FIELD(arg0, s32 *, 0x60) - temp_r3);
    if (temp_r0_2 == -1) {
        return 0;
    }
    temp_r1                      = M2C_FIELD(arg0, s32 *, 0x64) + temp_r0_2;
    M2C_FIELD(arg0, s32 *, 0x64) = temp_r1;
    if (temp_r1 >= (s32) M2C_FIELD(arg0, s32 *, 0x60)) {
        return 1;
    }
    goto loop_1;
}
