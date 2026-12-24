/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02143940(u8 *arg0, u8 *arg1, s32 arg2) {
    s32 var_r2;
    u8 *var_r0;
    u8 *var_r1;
    u8 temp_r3;
    u8 temp_r4;

    var_r0 = arg0;
    var_r1 = arg1;
    var_r2 = arg2;
    if (var_r2 != 0) {
        do {
            temp_r4 = *var_r0;
            temp_r3 = *var_r1;
            var_r0 += 1;
            var_r1 += 1;
            if (temp_r4 != temp_r3) {
                if ((u32) * (var_r0 - 1) < (u32) * (var_r1 - 1)) {
                    return -1;
                }
                return 1;
            }
            var_r2 -= 1;
        } while (var_r2 != 0);
    }
    return 0;
}
