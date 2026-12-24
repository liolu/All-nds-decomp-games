/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void func_0209ec5c(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_r5;
    s32 var_r4;
    s32 temp_lr;

    var_r4 = *(M2C_UNK *) arg3 - 1;
    for (var_r5 = 0; var_r5 < (s32) * (M2C_UNK *) arg2; var_r5 += 1) {
        temp_lr                = ((u16 *) arg0)[var_r5];
        ((u16 *) arg1)[var_r4] = temp_lr;
        var_r4 += 1;
    }
    *(M2C_UNK *) arg3 = var_r4;
}
