#include "m2c.h"

s32 func_020145c0();
s32 func_02014720(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_r2;

    var_r2 = 0;
    if (arg0 == 0) {
        if (arg1 == 1) {
            var_r2 = 6;
        }
        if (arg1 == 0) {
            var_r2 = 7;
        }
    } else if (arg0 == 1) {
        if (arg1 == 1) {
            var_r2 = 4;
        }
        if (arg1 == 0) {
            var_r2 = 5;
        }
    } else if (arg0 == 2) {
        if (arg1 == 1) {
            var_r2 = 8;
        }
        if (arg1 == 0) {
            var_r2 = 9;
        }
    }
    if (var_r2 == 0) {
        return 0xFFFF;
    }
    return func_020145c0(var_r2, 0, 0, arg2, arg3);
}
