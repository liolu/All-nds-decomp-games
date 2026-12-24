#include "m2c.h"

s32 func_0208c518();
s32 func_0208c52c();
s32 func_020d056c();
s32 func_0208d7fc(s32 arg0, s32 arg1) {
    s32 temp_r0;
    s32 var_r5;

    temp_r0 = func_0208c518(arg0 + 0x64);
    var_r5  = 0;
    if (temp_r0 > 0) {
        do {
            if (func_020d056c(func_0208c52c(arg0 + 0x64, var_r5), arg1) == 0) {
                return var_r5;
            }
            var_r5 += 1;
        } while (var_r5 < temp_r0);
    }
    return -1;
}
