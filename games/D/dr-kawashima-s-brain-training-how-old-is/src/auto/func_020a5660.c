/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_020a5660(s8 *arg0, s8 *arg1, s32 arg2) {
    s32 var_r2;
    s8 *var_r0;
    s8 *var_r1;
    s8 temp_ip;
    s8 temp_r3;

    var_r0 = arg0;
    var_r1 = arg1;
    var_r2 = arg2;
    if (var_r2 != 0) {
    loop_1:
        temp_ip = *var_r0;
        if ((temp_ip == *var_r1) && (temp_ip != 0)) {
            var_r0 += 1;
            var_r1 += 1;
            var_r2 -= 1;
            if (var_r2 != 0) {
                goto loop_1;
            }
        }
    }
    temp_r3 = *var_r0;
    if ((temp_r3 == 0) || (var_r2 == 0)) {
        return 0;
    }
    return temp_r3 - *var_r1;
}
