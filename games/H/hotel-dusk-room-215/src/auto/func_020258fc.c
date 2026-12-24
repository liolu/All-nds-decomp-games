#include "m2c.h"

f32 func_020258fc(s32 arg0, f32 arg1, f32 arg2) {
    f32 temp_r0;
    f32 temp_r0_2;
    f32 var_r6;

    var_r6 = arg1;
    if (var_r6 < 0.0f) {
        do {
            var_r6 += arg2;
        } while (var_r6 < 0.0f);
    }
    if (var_r6 >= arg2) {
        do {
            var_r6 -= arg2;
        } while (var_r6 >= arg2);
    }
    return var_r6;
}
