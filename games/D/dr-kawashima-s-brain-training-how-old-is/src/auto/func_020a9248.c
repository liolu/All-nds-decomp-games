/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_020a9248(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r0;
    s32 var_r2;

    var_r2 = 0;
    if (arg2 & 0x20) {
        var_r0 = arg1 - arg0;
        if (var_r0 < 0) {
            var_r0 = 0 - var_r0;
        }
        if (var_r0 > 0x3C) {
            var_r2 = (var_r0 - 0x3C) * 0x14;
        }
    }
    return var_r2;
}
