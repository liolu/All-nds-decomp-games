#include "m2c.h"

s32 func_020bd634();
void func_0207c670(s32 arg0, s32 arg1) {
    u32 temp_r0;
    u32 var_r2;
    s8 *new_var;
    u8 temp_r1;
    new_var = (s8 *) arg0;
    temp_r0 = (u32) func_020bd634(arg0);
    var_r2  = 0;
    if (var_r2 < temp_r0) {
        do {
            temp_r1 = *((u8 *) (new_var + var_r2));
            if (temp_r1 != 0) {
                *((s8 *) (new_var + var_r2)) = temp_r1 + (arg1 * 0x10);
            }
            var_r2 += 1;
        } while (var_r2 < temp_r0);
    }
}
