/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_02034e88(void *arg0) {
    s32 temp_r1;
    s32 var_r2;
    s32 var_r3;

    temp_r1 = M2C_FIELD(arg0, s32 *, 8);
    var_r2  = 1;
    var_r3  = 1;
    if ((temp_r1 != 0) && (temp_r1 != 0x4A)) {
        var_r3 = 0;
    }
    if ((var_r3 == 0) && ((s32) M2C_FIELD(arg0, s32 *, 0xD4) < (s32) M2C_FIELD(arg0, s32 *, 0xD8))) {
        var_r2 = 0;
    }
    return var_r2;
}
