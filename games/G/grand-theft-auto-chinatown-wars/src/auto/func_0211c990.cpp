/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
s8 *func_0211c990(s8 *arg0, s32 arg1) {
    s8 *var_r5;
    s32 temp_r6;

    temp_r6 = (s32) (arg1 - 6);
    var_r5  = (s8 *) (arg0);
    if (temp_r6 > 0) {
        do {
            if ((M2C_FIELD(var_r5, s8 *, 0) == 0x5C) && (M2C_FIELD(var_r5, s8 *, 1) == 0x66) &&
                (M2C_FIELD(var_r5, s8 *, 2) == 0x69) && (M2C_FIELD(var_r5, s8 *, 3) == 0x6E) &&
                (M2C_FIELD(var_r5, s8 *, 4) == 0x61) && (M2C_FIELD(var_r5, s8 *, 5) == 0x6C) &&
                (M2C_FIELD(var_r5, s8 *, 6) == 0x5C)) {
                return (s8 *) (var_r5);
            }
            var_r5 += 1;
        } while ((s32) (var_r5 - arg0) < temp_r6);
    }
    return (s8 *) (NULL);
}
}
