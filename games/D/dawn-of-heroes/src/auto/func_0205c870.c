/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0205c90c(); /* extern */
M2C_UNK func_0205c954(); /* extern */

s32 func_0205c870(s32 arg0, void *arg1, M2C_UNK arg2, void *arg3) {
    s32 sp4;
    s32 sp0;
    s32 var_r0;
    u8 temp_r1;
    u8 temp_r3;
    void *var_r2;

    sp0     = arg0;
    sp4     = -1;
    temp_r3 = M2C_FIELD(arg3, u8 *, 0xD12);
    var_r0  = 0;
    if ((s32) temp_r3 > 0) {
        var_r2 = arg3 + 0x474;
    loop_2:
        if ((M2C_FIELD(arg1, u8 *, 4) == M2C_FIELD(var_r2, u8 *, 0)) &&
            (M2C_FIELD(arg1, u8 *, 5) == M2C_FIELD(var_r2, u8 *, 1)) &&
            (M2C_FIELD(arg1, u8 *, 6) == M2C_FIELD(var_r2, u8 *, 2)) &&
            (M2C_FIELD(arg1, u8 *, 7) == M2C_FIELD(var_r2, u8 *, 3)) &&
            (M2C_FIELD(arg1, u8 *, 8) == M2C_FIELD(var_r2, u8 *, 4)) &&
            (M2C_FIELD(arg1, u8 *, 9) == M2C_FIELD(var_r2, u8 *, 5))) {
            sp4 = var_r0;
        } else {
            var_r0 += 1;
            var_r2 += 0xC0;
            if (var_r0 < (s32) temp_r3) {
                goto loop_2;
            }
        }
    }
    if (sp4 == -1) {
        func_0205c90c((u8) sp0, arg1, arg2, arg3);
        temp_r1 = M2C_FIELD(arg3, u8 *, 0xD12);
        if ((u32) temp_r1 < 0xAU) {
            M2C_FIELD(arg3, u8 *, 0xD12) = (u8) (temp_r1 + 1);
        }
        sp4 = 0xA;
    } else {
        func_0205c954(sp4, arg1, arg2, arg3);
    }
    return sp4;
}
