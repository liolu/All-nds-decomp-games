#include "m2c.h"

s32 func_0209a0d8();
extern M2C_UNK data_020ea308;
s32 func_0200c84c(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *temp_r0;
    s32 var_r2;
    func_0209a0d8(&data_020ea308, arg1, arg2, arg3);
    *((s32 *) (((s8 *) arg0) + 0))    = (var_r2 = 0);
    *((s32 *) (((s8 *) arg0) + 0x84)) = -1;
    do {
        temp_r0                           = (((unsigned long long) var_r2) * 4) + arg0;
        *((s32 *) (((s8 *) temp_r0) + 4)) = 0;
        var_r2 += 1;
    } while (0x20 > var_r2);
    return 1;
}
