#include "m2c.h"

s32 func_0207256c(s32 arg0, s32 arg1, s32 arg2, s32 arg3, u8 arg4) {
    s32 temp_r0;
    s32 var_ip;
    s32 var_r0;

    var_ip = 0x2F;
    if (arg1 > (s32) ((s32) (arg3 + ((u32) (arg3 >> 2) >> 0x1D)) >> 3)) {
        return -1;
    }
    if (arg1 == 0) {
        if (arg2 == 0) {
            var_ip = 0x30;
        } else if (arg2 <= 4) {
            var_ip = arg2 + 0x30;
        } else {
            var_ip = 0x35;
        }
    } else {
        temp_r0 = (arg2 - 5) - ((arg1 - 1) * 8);
        if (temp_r0 >= 9) {
            var_ip = 0x2E;
        } else if ((temp_r0 >= 1) && (temp_r0 <= 8)) {
            var_ip = temp_r0 + 0x26;
        } else if (((arg2 - 5) - ((arg1 - 2) * 8)) == 8) {
            var_ip = 0x26;
        }
    }
    if (arg4 != 0) {
        var_r0 = 0x15;
    } else {
        var_r0 = 0;
    }
    return var_ip + var_r0;
}
