#include "m2c.h"

s32 func_02033f14();                    /* extern */
extern s32 data_020f57c0;

s32 func_0206393c(void) {
    s32 var_r6;

    var_r6 = 0;
loop_1:
    if ((var_r6 != 0x86) && (func_02033f14(data_020f57c0, 0x7F) <= 0)) {
        return 0;
    }
    var_r6 += 1;
    if (var_r6 >= 0x8F) {
        return 1;
    }
    goto loop_1;
}
