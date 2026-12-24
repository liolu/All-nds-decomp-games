/* compiler: 2.0/sp1p5 -O1,s -sym off */
#include "m2c.h"

s32 func_02027174();
void func_020271bc();
void func_0202d594(void *arg0, u32 arg1) {
    s32 temp_r0;
    s32 temp_r6;
    u32 var_r1;
    u32 var_r2;

    if (arg1 == 0) {
        return;
    }
    if (arg1 == M2C_FIELD(arg0, u32 *, 8)) {
        return;
    }
    temp_r6 = func_02027174(arg1 * 4, (s32) M2C_FIELD(arg0, u8 *, 4));
    var_r1  = M2C_FIELD(arg0, u32 *, 8);
    if (arg1 < var_r1) {
        var_r1 = arg1;
    }
    var_r2 = 0;
    while (var_r2 < var_r1) {
        ((s32 *) temp_r6)[var_r2] = *(s32 *) (M2C_FIELD(arg0, s32 *, 0xC) + (var_r2 * 4));
        var_r2 += 1;
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_r0 != 0) {
        func_020271bc(temp_r0);
        M2C_FIELD(arg0, s32 *, 0xC) = 0;
    }
    M2C_FIELD(arg0, u32 *, 8)   = arg1;
    M2C_FIELD(arg0, s32 *, 0xC) = temp_r6;
}
