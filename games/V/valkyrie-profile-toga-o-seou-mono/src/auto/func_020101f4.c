/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_020101f4(u8 *arg0, u8 *arg1, s32 arg2) {
    s32 var_r0;
    s32 var_r2;
    u8 *var_r0_2;
    u8 *var_r1;
    u8 temp_ip;
    u8 temp_r3;

    var_r0_2 = arg0;
    var_r1   = arg1;
    var_r2   = arg2;
    if (var_r2 != 0) {
        do {
            temp_ip = *var_r0_2;
            var_r0_2 += 1;
            temp_r3 = *var_r1;
            var_r1 += 1;
            if (temp_ip != temp_r3) {
                if ((u32) M2C_FIELD(var_r0_2, u8 *, -1) < (u32) M2C_FIELD(var_r1, u8 *, -1)) {
                    var_r0 = -1;
                } else {
                    var_r0 = 1;
                }
                return var_r0;
            }
            var_r2 -= 1;
        } while (var_r2 != 0);
    }
    return 0;
}
