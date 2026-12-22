/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_0201c3c8(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r0;
    s32 var_r0_2;

    if (arg0 == arg1) {
        return arg0;
    }
    if (arg0 < arg1) {
        var_r0_2 = arg0 + arg2;
        if (var_r0_2 > arg1) {
            var_r0_2 = arg1;
        }
        return var_r0_2;
    }
    var_r0 = arg0 - arg2;
    if (var_r0 < arg1) {
        var_r0 = arg1;
    }
    return var_r0;
}
