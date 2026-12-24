/* compiler: 2.0/sp1p5 -flag no-opt_strength_reduction */
#include "m2c.h"

M2C_UNK func_02023d44(s32);                         /* extern */

s32 func_02023d84(s32 arg0, s32 arg1, u32 *arg2) {
    u32 temp_r4;
    u32 var_r5;

    temp_r4 = *arg2;
    for (var_r5 = 0; var_r5 < temp_r4; var_r5 += 1) {
        func_02023d44(arg1 + var_r5);
    }
    return 0;
}
