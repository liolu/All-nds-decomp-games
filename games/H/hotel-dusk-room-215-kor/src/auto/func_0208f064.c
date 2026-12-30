#include "m2c.h"

s32 func_0208dd80();
s32 func_0208dd94();
s32 func_020d09c0();
s32 func_0208f064(s32 arg0, s32 arg1) {
    s32 temp_r0;
    s32 var_r5;

    temp_r0 = func_0208dd80(arg0 + 0x64);
    var_r5  = 0;
    if (temp_r0 > 0) {
        do {
            if (func_020d09c0(func_0208dd94(arg0 + 0x64, var_r5), arg1) == 0) {
                return var_r5;
            }
            var_r5 += 1;
        } while (var_r5 < temp_r0);
    }
    return -1;
}
