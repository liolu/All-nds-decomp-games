/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a970c();
s32 func_0200566c();
s32 func_020a9798(s32 arg0, s32 arg1) {
    s32 temp_r0;
    s32 var_r1;

    temp_r0 = func_020a970c(arg0, arg1);
    var_r1  = 0;
    if (temp_r0 != 0) {
        var_r1 = func_0200566c(temp_r0);
    }
    return var_r1;
}
