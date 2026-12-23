/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02008394(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r0;

    var_r0 = arg0;
    if (arg2 >= arg1) {
        return arg1;
    }
    if (arg2 > var_r0) {
        var_r0 = arg2;
    }
    return var_r0;
}
