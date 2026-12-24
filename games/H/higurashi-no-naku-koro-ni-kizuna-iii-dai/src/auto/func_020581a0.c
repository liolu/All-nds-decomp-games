#include "m2c.h"

s32 func_0209a078(u16);
s32 func_0209a0ac();
s32 func_020581a0(s32 arg0) {
    s32 var_r4;
    s32 var_r5;

    var_r5 = arg0 * 6;
    var_r4 = 0;
loop_1:
    if ((func_0209a078(var_r5) != 0) && (func_0209a0ac((u16) var_r5) == 0)) {
        return 1;
    }
    var_r4 += 1;
    var_r5 += 1;
    if (var_r4 >= 6) {
        return 0;
    }
    goto loop_1;
}
