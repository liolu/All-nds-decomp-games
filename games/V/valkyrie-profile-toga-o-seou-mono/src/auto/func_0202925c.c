/* compiler: 2.0/sp1p5 -flag no-opt_common_subs */
#include "m2c.h"

extern M2C_UNK data_020b1700;

s32 func_0202925c(void) {
    s32 var_r0;
    s32 var_r3;

    var_r3 = 1;
    var_r0 = 0;
loop_1:
    if (!(M2C_FIELD(&data_020b1700, s32 *, 4) & var_r3)) {
        M2C_FIELD(&data_020b1700, s32 *, 4) = (s32) (M2C_FIELD(&data_020b1700, s32 *, 4) | var_r3);
        return var_r0;
    }
    var_r0 += 1;
    var_r3 *= 2;
    if (var_r0 >= 8) {
        return -1;
    }
    goto loop_1;
}
