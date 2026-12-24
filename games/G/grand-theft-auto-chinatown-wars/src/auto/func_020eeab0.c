/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020eeab0(void *arg0) {
    s32 spC;
    s32 sp8;
    s32 sp4;
    s32 sp0;
    s32 *var_r2;
    s32 *var_r3;
    s32 temp_r0;
    s32 temp_r2;
    s32 var_r1;

    var_r1  = 1;
    temp_r2 = M2C_FIELD(arg0, s32 *, 0x478);
    var_r3  = &spC;
    spC     = temp_r2;
    if (temp_r2 <= 0) {
        sp4    = 0 - temp_r2;
        var_r3 = &sp4;
    }
    if ((s32) *var_r3 > 0x3000) {
        var_r1 = 0;
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x4C8);
    var_r2  = &sp8;
    sp8     = temp_r0;
    if (temp_r0 <= 0) {
        sp0    = 0 - temp_r0;
        var_r2 = &sp0;
    }
    if ((s32) *var_r2 > 0x3000) {
        var_r1 = 0;
    }
    return var_r1;
}
