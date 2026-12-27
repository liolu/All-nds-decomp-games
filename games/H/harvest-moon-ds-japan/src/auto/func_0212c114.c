/* compiler: 1.2/base -O4,s */
#include "m2c.h"

s32 func_0212c114(s32 arg0) {
    s32 var_r3;

    var_r3 = 0;
loop_1:
    if (M2C_FIELD((arg0 + (var_r3 << 5)), s32 *, 4) == 0) {
        return arg0 + 4 + (var_r3 << 5);
    }
    var_r3 += 1;
    if (var_r3 >= 0xA) {
        return 0;
    }
    goto loop_1;
}
