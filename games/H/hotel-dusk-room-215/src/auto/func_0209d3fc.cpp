#include "m2c.h"
extern "C" {
s32 func_01ff89dc(...);
s32 func_01ff8a7c(...);
M2C_UNK func_020bd074(...);
s32 func_020bd1b4(...);
s32 func_020bd2b8(...);
M2C_UNK func_020bd2fc(...);

s32 func_0209d3fc(s8 *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 sp10[3];
    s32 sp4[3];
    s32 sp0;
    s32 temp_r0;
    s32 var_r6;
    s8 *var_r7;
    s8 *var_r8;

    sp0                       = (s32) (-1);
    (*(s32 *) sp10)           = func_01ff89dc(arg2);
    temp_r0                   = (s32) (func_01ff8a7c(arg2));
    var_r6                    = (s32) (0);
    M2C_FIELD(sp10, s32 *, 4) = (s32) (0);
    M2C_FIELD(sp10, s32 *, 8) = (s32) (temp_r0);
    if ((s32) M2C_FIELD(arg0, s32 *, 0xE08) > 0) {
        var_r7 = (s8 *) (arg0);
        var_r8 = (s8 *) (arg0 + 0x28);
    loop_2:
        if ((M2C_FIELD(var_r7, s32 *, 0x3C) != 0) &&
            (func_020bd2fc(var_r8, arg1, sp4), M2C_FIELD(sp4, s32 *, 4) = 0, (func_020bd1b4(sp4) <= 0x3000)) &&
            (func_020bd074(sp4, sp4), (func_020bd2b8(sp10, sp4) >= 0x800))) {
            sp0 = (s32) (M2C_FIELD(((var_r6 * 0x38) + (s32) arg0), s32 *, 0x38));
        } else {
            var_r6 += 1;
            var_r7 += 0x38;
            var_r8 += 0x38;
            if (var_r6 < (s32) M2C_FIELD(arg0, s32 *, 0xE08)) {
                goto loop_2;
            }
        }
    }
    return (s32) (sp0);
}
}
