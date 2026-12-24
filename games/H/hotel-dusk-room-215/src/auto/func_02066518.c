/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_02066518(s32 arg0) {
    s32 var_r3;

    var_r3 = 0;
loop_1:
    if (M2C_FIELD((arg0 + (var_r3 << 5)), s32 *, 0x28) != 0x56535257) {
        return 0;
    }
    var_r3 += 1;
    if (var_r3 >= 6) {
        return 1;
    }
    goto loop_1;
}
