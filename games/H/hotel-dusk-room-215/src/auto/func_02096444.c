#include "m2c.h"

s32 func_02096444(void *arg0) {
    s16 temp_r1;
    s32 var_r0;

    temp_r1 = M2C_FIELD(arg0, s16 *, 0x10);
    var_r0  = 1;
    if ((temp_r1 != 0) && (temp_r1 != 7) && (temp_r1 != 8)) {
        var_r0 = 0;
    }
    return var_r0;
}
