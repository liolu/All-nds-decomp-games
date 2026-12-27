/* compiler: 1.2/base */
#include "m2c.h"

extern void *data_021eeebc;

s32 func_020ccad4(void) {
    s32 var_r0;
    s8 temp_r1;

    var_r0  = 0;
    temp_r1 = M2C_FIELD(data_021eeebc, s8 *, 0x7819);
    if (temp_r1 == -1) {
        return 0;
    }
    if (temp_r1 != 0) {
        var_r0 = 1;
    }
    return var_r0;
}
