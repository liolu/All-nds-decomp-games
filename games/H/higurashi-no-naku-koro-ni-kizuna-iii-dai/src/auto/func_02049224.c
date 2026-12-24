#include "m2c.h"

char func_020491e8();
s32 func_02049224(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s8 *new_var;
    s8 *new_var2;
    s32 var_r4;
    if (arg1 != arg3) {
        return -2;
    }
    var_r4   = 0;
    new_var2 = (s8 *) arg0;
    if (arg1 > 0) {
        s32 temp_r0;
        new_var = (s8 *) arg2;
        do {
            temp_r0 = func_020491e8((s32) (*((s8 *) (new_var2 + var_r4))), (s32) (*((s8 *) (var_r4 + new_var))));
            if (temp_r0 != 0) {
                return temp_r0;
            }
            var_r4 = var_r4 + 1;
        } while (var_r4 < arg1);
    }
    return 0;
}
