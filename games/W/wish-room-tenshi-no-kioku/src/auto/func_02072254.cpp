#include "m2c.h"
extern "C" {
s32 func_02070d90(...);
s32 func_020713ec(...);
s32 func_020724e8(...);
s32 func_020724f0(...);
s32 func_020d06f4(...);

s32 func_02072254(s8 *arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3) {
    s32 temp_r2;
    s32 var_r4;

    if (func_020724e8() == 0) {
        return (s32) (func_02070d90(arg0, arg1, arg2, arg3));
    }
    var_r4 = (s32) (func_020713ec(arg0, arg1) * 4);
loop_3:
    func_02070d90(arg0, arg1, arg2, var_r4 - 1);
    if (func_020d06f4() == 0) {
        var_r4 -= 1;
        if (var_r4 >= 5) {
            goto loop_3;
        }
    }
    if (var_r4 > arg3) {
        return (s32) (func_02070d90(arg0, arg1, arg2, arg3));
    }
    temp_r2 = (s32) (arg3 - var_r4);
    if (temp_r2 == 0) {
        return (s32) (M2C_FIELD(arg0, s32 *, 0x91C));
    }
    return (s32) (func_020724f0(arg0, arg1, temp_r2 - 1));
}
}
