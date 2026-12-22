/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_020598d4();           /* extern */

s32 func_02063558(s32 arg0) {
    s32 temp_r0;
    s32 var_r2;
    s32 var_r3;

    temp_r0 = func_020598d4(arg0, 0, 0x64);
    var_r2  = 0;
    var_r3  = 0;
loop_1:
    var_r2 += M2C_FIELD((arg0 + (var_r3 * 2)), u16 *, 0x79E);
    if (temp_r0 <= var_r2) {
        return var_r3;
    }
    var_r3 += 1;
    if (var_r3 >= 3) {
        return -1;
    }
    goto loop_1;
}
