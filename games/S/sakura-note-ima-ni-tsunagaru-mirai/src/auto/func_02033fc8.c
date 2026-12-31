#include "m2c.h"

extern s32 data_021b1be4;

s32 func_02033fc8(void) {
    s32 var_r2;
    s32 *var_r3;

    var_r3 = &data_021b1be4;
    var_r2 = 0;
loop_1:
    if (*var_r3 != -1) {
        return (var_r2 * 0x14) + (s32) &data_021b1be4;
    }
    var_r2 += 1;
    var_r3 = (s32 *) ((s8 *) var_r3 + 0x14);
    if (var_r2 >= 2) {
        return 0;
    }
    goto loop_1;
}
