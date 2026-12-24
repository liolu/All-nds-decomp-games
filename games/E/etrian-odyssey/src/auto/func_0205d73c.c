/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_0205d73c(s32 arg0, s32 arg1, s32 arg2, s32 *arg3) {
    s32 var_r5;
    void *temp_r4;

    var_r5 = 0;
loop_1:
    temp_r4 = arg0 + (var_r5 << 6);
    if (M2C_FIELD(temp_r4, s32 *, 0x5ED4) != 0) {
        if ((M2C_FIELD(temp_r4, u8 *, 0x5EF5) == 1) && (arg1 == M2C_FIELD(temp_r4, s8 *, 0x5EEA)) &&
            (arg2 == M2C_FIELD(temp_r4, s8 *, 0x5EEB))) {
            if (arg3 != NULL) {
                *arg3 = var_r5;
            }
            return 1;
        }
        goto block_10;
    }
block_10:
    var_r5 += 1;
    if (var_r5 >= 0x10) {
        return 0;
    }
    goto loop_1;
}
