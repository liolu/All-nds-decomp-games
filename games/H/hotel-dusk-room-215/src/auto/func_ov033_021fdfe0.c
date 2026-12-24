/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_ov033_021fdfe0(s32 arg0) {
    s32 var_r2;

    var_r2 = 0;
loop_1:
    if (M2C_FIELD((arg0 + (var_r2 << 5)), s16 *, 0x438) != 0xA) {
        return 0;
    }
    var_r2 += 1;
    if (var_r2 >= 6) {
        return 1;
    }
    goto loop_1;
}
