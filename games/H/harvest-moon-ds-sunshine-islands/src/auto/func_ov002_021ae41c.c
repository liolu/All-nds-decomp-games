#include "m2c.h"

s32 func_02033f14();                        /* extern */
extern s32 data_020f57c0;

s32 func_ov002_021ae41c(void) {
    s32 temp_r4;
    s32 var_r5;

    var_r5  = 0;
    temp_r4 = data_020f57c0;
loop_1:
    if (func_02033f14(temp_r4, var_r5) != 0) {
        return var_r5;
    }
    var_r5 += 1;
    if (var_r5 >= 0x8F) {
        return 0;
    }
    goto loop_1;
}
