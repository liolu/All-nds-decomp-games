/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"

s32 func_0205d660(s32 arg0, void *arg1, s32 arg2, s32 arg3, s32 *arg4) {
    s32 var_ip;
    void *temp_r5;

    var_ip = 0;
loop_1:
    temp_r5 = arg0 + (var_ip << 6);
    if ((M2C_FIELD(temp_r5, s32 *, 0x5ED4) != 0) && (M2C_FIELD(arg1, s8 *, 0x23) != M2C_FIELD(temp_r5, s8 *, 0x5EF7))) {
        if ((arg2 == M2C_FIELD(temp_r5, s8 *, 0x5EEA)) && (arg3 == M2C_FIELD(temp_r5, s8 *, 0x5EEB))) {
            if (arg4 != NULL) {
                *arg4 = var_ip;
            }
            return 1;
        }
        goto block_10;
    }
block_10:
    var_ip += 1;
    if (var_ip >= 0x10) {
        return 0;
    }
    goto loop_1;
}
