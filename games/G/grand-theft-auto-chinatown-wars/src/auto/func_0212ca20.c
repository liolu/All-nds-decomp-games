/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0212ca20(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r0;
    u32 new_var;
    u32 var_r4;
    s32 var_r1;
    s8 *temp_r5;
    u32 temp_r2;
    u32 temp_r3;
    s8 *new_var2;
    var_r0  = arg0;
    var_r1  = arg1;
    temp_r2 = (u32) arg2;
    temp_r2 = temp_r2 >> 2;
    var_r4  = 0;
    if (temp_r2 != 0) {
        do {
            temp_r3 = *((M2C_UNK *) var_r1);
            new_var = temp_r3 >> 0x18;
            var_r4 += 1;
            *((s8 *) (((s8 *) var_r0) + 0)) = (s8) new_var;
            new_var2                        = ((s8 *) var_r0) + 2;
            *((s8 *) (((s8 *) var_r0) + 1)) = (s8) (temp_r3 >> 0x10);
            *((s8 *) new_var2)              = (s8) (temp_r3 >> 8);
            temp_r5                         = var_r0 + 3;
            var_r1 += 4;
            var_r0 += 4;
            *temp_r5 = (s8) temp_r3;
        } while (var_r4 < temp_r2);
    }
    return var_r0;
}
