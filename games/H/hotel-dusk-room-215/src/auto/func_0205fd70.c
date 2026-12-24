#include "m2c.h"

s32 func_0205fd70(void *arg0) {
    s16 temp_r1;
    s32 var_r2;

    temp_r1 = M2C_FIELD(arg0, s16 *, 0xC);
    var_r2  = 0;
    if (temp_r1 == 6) {
        var_r2                       = 1;
        M2C_FIELD(arg0, s16 *, 0x12) = 1;
    } else if (temp_r1 == 0) {
        var_r2 = 1;
    }
    return var_r2;
}
