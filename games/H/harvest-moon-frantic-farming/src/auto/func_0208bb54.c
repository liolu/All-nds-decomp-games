#include "m2c.h"

s32 func_0208bb54(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r2;
    s32 var_ip;
    s32 var_r0;

    if (arg0 > arg2) {
        var_ip = arg0;
    } else {
        var_ip = arg2;
    }
    temp_r2 = arg2 + arg3;
    var_r0  = arg0 + arg1;
    if (var_r0 >= temp_r2) {
        var_r0 = temp_r2;
    }
    if (arg3 <= (s32) (var_r0 - var_ip)) {
        return 1;
    }
    return 0;
}
