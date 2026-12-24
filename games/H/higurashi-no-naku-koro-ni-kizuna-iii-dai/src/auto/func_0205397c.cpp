#include "m2c.h"
extern "C" {
s32 func_0200e80c(...);
s32 func_0205397c(s8 *arg0) {
    s32 temp_r2;
    s8 *var_r2;
    s32 var_r3;
    s32 temp_r4;
    s8 *temp_r4_2;
    s32 temp_r5;
    s32 temp_r5_2;

    temp_r5_2 = (s32) (M2C_FIELD(arg0, s32 *, 4));
    var_r3    = (s32) (0);
    if (temp_r5_2 > 0) {
        temp_r4_2 = (s8 *) (M2C_FIELD(arg0, s8 **, 0xC));
        var_r2    = (s8 *) (temp_r4_2);
    loop_2:
        if (*var_r2 == 0) {
            *(temp_r4_2 + var_r3) = 1;
        } else {
            var_r3 += 1;
            var_r2 += 1;
            if (var_r3 < temp_r5_2) {
                goto loop_2;
            }
        }
    }
    if (var_r3 == M2C_FIELD(arg0, s32 *, 4)) {
        return (s32) (0);
    }
    temp_r2 = (s32) (M2C_FIELD(arg0, s32 *, 0));
    temp_r5 = (s32) (M2C_FIELD(arg0, s32 *, 8));
    temp_r4 = (s32) (var_r3 * temp_r2);
    func_0200e80c(temp_r5 + temp_r4, 0, temp_r2);
    return (s32) (temp_r5 + temp_r4);
}
}
