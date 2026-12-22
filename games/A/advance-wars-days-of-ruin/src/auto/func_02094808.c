/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_02091da8();                                /* extern */
s32 func_020946d0();                                /* extern */
M2C_UNK func_020948c4();                         /* extern */

void func_02094808(s32 arg0) {
    s32 var_r4;

    if (func_020946d0() == 0) {
        func_020948c4(arg0);
        return;
    }
    var_r4 = 0;
loop_3:
    if (M2C_FIELD((func_02091da8() + (var_r4 * 4)), s32 *, 0x24) == 0) {
        M2C_FIELD((func_02091da8() + (var_r4 * 4)), s32 *, 0x24) = arg0;
        return;
    }
    var_r4 += 1;
    if (var_r4 >= 8) {
        return;
    }
    goto loop_3;
}
