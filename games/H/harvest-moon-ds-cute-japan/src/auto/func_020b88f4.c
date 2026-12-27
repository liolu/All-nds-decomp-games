/* compiler: 1.2/base */
#include "m2c.h"

extern u8 data_02168850;

s32 func_020b88f4(s32 arg0) {
    s32 var_r3;
    u8 *var_r2;

    var_r2 = &data_02168850;
    var_r3 = 0;
loop_1:
    if (*var_r2 == arg0) {
        return var_r3;
    }
    var_r3 += 1;
    var_r2 += 1;
    if (var_r3 >= 0xA) {
        return 0xB;
    }
    goto loop_1;
}
