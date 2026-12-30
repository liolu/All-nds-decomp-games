#include "m2c.h"

s32 func_0208dd2c();
s32 func_0208dd40();
s32 func_020d2714();
s32 func_0208f010(s32 arg0, s32 arg1) {
    s32 temp_r0;
    s32 var_r5;

    temp_r0 = func_0208dd2c(arg0 + 0x64);
    var_r5  = 0;
    if (temp_r0 > 0) {
        do {
            if (func_020d2714(func_0208dd40(arg0 + 0x64, var_r5), arg1) == 0) {
                return var_r5;
            }
            var_r5 += 1;
        } while (var_r5 < temp_r0);
    }
    return -1;
}
