/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020a04d0(s32 arg0, u8 *arg1, s32 arg2) {
    s32 var_ip;
    u8 *var_r1;
    u8 temp_r3;

    var_r1 = arg1;
    var_ip = 0;
    if (arg2 > 0) {
        do {
            temp_r3 = *var_r1;
            var_r1 += 1;
            if (temp_r3 == arg0) {
                return var_ip;
            }
            var_ip += 1;
        } while (var_ip < arg2);
    }
    return -1;
}
