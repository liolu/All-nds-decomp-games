#include "m2c.h"
extern "C" {
s32 func_02071730(...);
s32 func_02071d8c(...);
s32 func_02072ea0(...);
s32 func_02072ea8(...);
s32 func_020d085c(...);

s32 func_02072c0c(s8 *arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3) {
    s32 temp_r2;
    s32 var_r4;

    if (func_02072ea0() == 0) {
        return (s32) (func_02071730(arg0, arg1, arg2, arg3));
    }
    var_r4 = (s32) (func_02071d8c(arg0, arg1) * 4);
loop_3:
    func_02071730(arg0, arg1, arg2, var_r4 - 1);
    if (func_020d085c() == 0) {
        var_r4 -= 1;
        if (var_r4 >= 5) {
            goto loop_3;
        }
    }
    if (var_r4 > arg3) {
        return (s32) (func_02071730(arg0, arg1, arg2, arg3));
    }
    temp_r2 = (s32) (arg3 - var_r4);
    if (temp_r2 == 0) {
        return (s32) (M2C_FIELD(arg0, s32 *, 0x91C));
    }
    return (s32) (func_02072ea8(arg0, arg1, temp_r2 - 1));
}
}
