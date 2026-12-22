/* compiler: 1.2/base -O4,s */
#include "m2c.h"

void func_0200c91c(void *arg0, s32 arg1, s16 arg2, s32 arg3) {
    s16 var_r2;
    s32 var_r3;
    void *temp_r1;

    var_r2 = arg2;
    if (arg3 != 0) {
        var_r2 = M2C_FIELD(arg0, s16 *, 0x5A);
    }
    if (arg1 == -1) {
        var_r3 = 0;
        do {
            temp_r1 = arg0 + (var_r3 * 2);
            var_r3 += 1;
            M2C_FIELD(temp_r1, s16 *, 0xA8) = var_r2;
        } while (var_r3 < 8);
        return;
    }
    M2C_FIELD((arg0 + (arg1 * 2)), s16 *, 0xA8) = var_r2;
}
