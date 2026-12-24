#include "m2c.h"

s32 func_0202596c(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r6;

    var_r6 = arg1;
    if ((f32) var_r6 < 0.0f) {
        do {
            var_r6 += arg2;
        } while ((f32) var_r6 < 0.0f);
    }
    if (var_r6 >= arg2) {
        do {
            var_r6 -= arg2;
        } while (var_r6 >= arg2);
    }
    return var_r6;
}
