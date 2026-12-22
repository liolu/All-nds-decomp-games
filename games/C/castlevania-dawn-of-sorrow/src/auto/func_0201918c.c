/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_0201918c(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_ip;
    s32 var_r0;
    s32 var_r3;
    s32 var_r3_2;

    temp_ip = arg1 - arg0;
    if ((temp_ip > 0x8000) || (temp_ip < -0x8000)) {
        if (temp_ip < 0) {
            var_r3 = 0 - temp_ip;
        } else {
            var_r3 = temp_ip;
        }
        if ((s32) (0x10000 - var_r3) < arg2) {
            return arg1;
        }
        if (temp_ip > 0) {
            var_r0 = arg0 - arg2;
        } else {
            var_r0 = arg0 + arg2;
        }
        return var_r0;
    }
    if (temp_ip < 0) {
        var_r3_2 = 0 - temp_ip;
    } else {
        var_r3_2 = temp_ip;
    }
    if (var_r3_2 < arg2) {
        return arg1;
    }
    if (temp_ip > 0) {
        return arg0 + arg2;
    }
    return arg0 - arg2;
}
