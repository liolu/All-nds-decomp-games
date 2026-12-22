/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020a21c8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_ip;
    s32 var_r0;
    s32 var_r2;

    var_ip = arg0 - arg2;
    if (var_ip <= 0) {
        var_ip = arg2 - arg0;
    }
    var_r2 = arg1 - arg3;
    if (var_r2 <= 0) {
        var_r2 = arg3 - arg1;
    }
    var_r0 = var_ip - var_r2;
    if (var_r0 <= 0) {
        var_r0 = var_r2 - var_ip;
    }
    return var_r0;
}
