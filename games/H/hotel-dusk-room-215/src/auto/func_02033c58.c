#include "m2c.h"

s32 func_02033c58(void *arg0) {
    s32 temp_r1;
    s32 var_r0;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x108);
    var_r0  = 0x93;
    if (temp_r1 != 0x93) {
        var_r0 = temp_r1;
    }
    return var_r0;
}
