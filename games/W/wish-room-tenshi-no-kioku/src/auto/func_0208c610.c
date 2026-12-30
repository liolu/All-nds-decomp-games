#include "m2c.h"

s32 func_020d06f4();
s32 func_020d096c();
s16 func_0208c610(void *arg0, s32 arg1) {
    s32 temp_r4;
    s32 var_r5;
    s32 var_r6;

    temp_r4 = *M2C_FIELD(arg0, s32 **, 8);
    var_r5  = 0;
    if (temp_r4 > 0) {
        var_r6 = M2C_FIELD(arg0, s32 *, 0x10);
        do {
            if (func_020d096c(var_r6, arg1, func_020d06f4(arg1)) == 0) {
                return var_r5;
            }
            var_r5 += 1;
            var_r6 += 0x60;
        } while ((s32) var_r5 < temp_r4);
    }
    return -1;
}
