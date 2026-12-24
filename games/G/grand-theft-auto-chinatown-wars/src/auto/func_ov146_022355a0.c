/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020055f8(); /* extern */
s32 func_02005630();                  /* extern */
s32 func_0200566c();                           /* extern */

s32 func_ov146_022355a0(void *arg0, u16 *arg1, M2C_UNK **arg2) {
    M2C_UNK sp0;
    s32 sp40[32];
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp4;
    s32 temp_r0;
    u32 temp_r1;
    u32 var_r2;
    u16 *var_r3;
    s32 var_r4;

    sp4     = 0;
    sp0     = arg2;
    temp_r0 = func_0200566c(arg1);
    var_r4  = 0;
    var_r2  = 0;
    temp_r1 = temp_r0 - 1;
    if (temp_r1 != 0) {
        var_r3 = arg1;
    loop_2:
        if (*var_r3 == 0xA) {
            var_r4 = var_r2 + 1;
        } else {
            var_r2 += 1;
            var_r3 = (u16 *) ((s8 *) var_r3 + 2);
            if (var_r2 < temp_r1) {
                goto loop_2;
            }
        }
    }
    if (var_r4 != 0) {
        (*(s32 **) sp10)          = sp40;
        M2C_FIELD(sp10, s32 *, 4) = 0x40;
        func_020055f8(sp38, sp10, arg1, var_r4 + 1);
        if (func_02005630(sp40, arg0 + 0x1A4) != 0) {
            func_020055f8(sp30, sp0, &arg1[var_r4], (temp_r0 - var_r4) + 1);
            sp4 = 1;
        } else {
            func_020055f8(sp28, sp0, arg1, temp_r0 + 1);
        }
        (*(s32 **) sp8)          = arg0 + 0x1A4;
        M2C_FIELD(sp8, s32 *, 4) = 0x40;
        func_020055f8(sp20, sp8, arg1, var_r4 + 1);
    } else {
        func_020055f8(sp18, sp0, arg1, temp_r0 + 1);
        M2C_FIELD(arg0, s16 *, 0x1A4) = 0;
    }
    return sp4;
}
