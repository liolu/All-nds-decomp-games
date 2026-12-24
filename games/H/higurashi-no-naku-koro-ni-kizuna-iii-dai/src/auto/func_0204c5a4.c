#include "m2c.h"

s32 func_0204c160();
s32 func_0204c5a4(s32 arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r5;

    var_r5 = arg0;
    if (var_r5 != 0) {
        do {
            if (func_0204c160(var_r5, arg1) != 0) {
                return var_r5;
            }
            temp_r0_2 = M2C_FIELD(var_r5, s32 *, 8);
            if (temp_r0_2 != 0) {
                temp_r0 = func_0204c5a4(temp_r0_2, arg1);
                if (temp_r0 != 0) {
                    return temp_r0;
                }
            }
            var_r5 = M2C_FIELD(var_r5, s32 *, 4);
        } while (var_r5 != 0);
    }
    return 0;
}
