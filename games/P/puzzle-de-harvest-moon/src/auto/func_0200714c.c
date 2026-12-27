#include "m2c.h"

void func_0200714c(void *arg0, s32 arg1, s32 arg2, s32 arg3, M2C_UNK (*arg4)(s32, s32, s32)) {
    s32 temp_r0;
    s32 var_r2;
    s32 var_r4;
    s32 var_r5;
    s32 var_r7;

    var_r7 = arg3;
    var_r4 = 1;
    var_r5 = 0;
    if (var_r7 == 0) {
        return;
    }
    do {
        if (var_r7 & var_r4) {
            temp_r0 = var_r5;
            var_r2  = 0;
            if (var_r7 != 0) {
            loop_5:
                if (var_r7 & var_r4) {
                    var_r7 &= ~var_r4;
                    var_r2 += 1;
                    var_r4 *= 2;
                    var_r5 += 1;
                    if (var_r7 != 0) {
                        goto loop_5;
                    }
                }
            }
            arg4(M2C_FIELD(arg0, s32 *, 4) + arg2 + (temp_r0 << 9), arg1 + (temp_r0 << 9), var_r2 << 9);
        } else {
            var_r4 *= 2;
            var_r5 += 1;
        }
    } while (var_r7 != 0);
}
