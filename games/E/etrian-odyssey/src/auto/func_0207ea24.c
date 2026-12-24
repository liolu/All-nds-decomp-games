/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_0207cb24();                                /* extern */
extern s32 data_020f0fb8;

s32 func_0207ea24(void) {
    s32 var_r5;

    var_r5 = 0;
loop_1:
    if ((M2C_FIELD((data_020f0fb8 + (var_r5 * 4)), s32 *, 0xC) != 0) && (func_0207cb24() == 0)) {
        return 0;
    }
    var_r5 += 1;
    if (var_r5 >= 8) {
        return 1;
    }
    goto loop_1;
}
