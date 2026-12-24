/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u16 func_0213fe88(u16 *arg0, s32 arg1) {
    u32 temp_r1;
    long var_r2;
    u16 new_var;
    u16 temp_r1_2;
    u16 *var_r0;
    s32 var_r3;
    var_r0 = arg0;
    var_r3 = arg1 >> 1;
    var_r2 = 0;
    if (var_r3 > 0) {
        do {
            temp_r1_2 = *var_r0;
            var_r3 -= 1;
            var_r0 = (u16 *) (((s8 *) var_r0) + 2);
            var_r2 += temp_r1_2;
        } while (var_r3 > 0);
    }
    temp_r1_2 = var_r2;
    temp_r1   = var_r2;
    temp_r1   = (temp_r1 >> 0x10) + temp_r1_2;
    new_var   = (u16) ((temp_r1 + (temp_r1 >> 0x10)) ^ 0xFFFF);
    return new_var;
}
