/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_0205d608(s32 arg0, s32 arg1, s32 arg2, s32 *arg3) {
    s32 var_r4;
    void *temp_lr;

    var_r4 = 0;
loop_1:
    temp_lr = arg0 + (var_r4 << 6);
    if (M2C_FIELD(temp_lr, s32 *, 0x5ED4) != 0) {
        if ((arg1 == M2C_FIELD(temp_lr, s8 *, 0x5EEA)) && (arg2 == M2C_FIELD(temp_lr, s8 *, 0x5EEB))) {
            if (arg3 != NULL) {
                *arg3 = var_r4;
            }
            return 1;
        }
        goto block_9;
    }
block_9:
    var_r4 += 1;
    if (var_r4 >= 0x10) {
        return 0;
    }
    goto loop_1;
}
