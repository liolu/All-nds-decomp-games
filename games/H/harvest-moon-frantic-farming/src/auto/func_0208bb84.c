#include "m2c.h"

s32 func_0208bb84(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    s32 var_ip;
    s32 var_r1;
    u32 temp_r0;
    u32 temp_r0_2;

    var_ip = arg0 - arg4;
    if (var_ip < 0) {
        var_ip = 0 - var_ip;
    }
    temp_r0 = arg2 + arg6;
    if (var_ip >= (s32) ((s32) (temp_r0 + (temp_r0 >> 0x1F)) >> 1)) {
        return 0;
    }
    var_r1 = arg1 - arg5;
    if (var_r1 < 0) {
        var_r1 = 0 - var_r1;
    }
    temp_r0_2 = arg3 + arg7;
    if (var_r1 < (s32) ((s32) (temp_r0_2 + (temp_r0_2 >> 0x1F)) >> 1)) {
        return 1;
    }
    return 0;
}
