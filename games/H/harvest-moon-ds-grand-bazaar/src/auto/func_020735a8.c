#include "m2c.h"

extern void *data_0226c06c;

s8 func_020735a8(void) {
    s8 temp_r1;
    s8 var_r0;

    if (data_0226c06c == NULL) {
        return 0;
    }
    temp_r1 = M2C_FIELD(data_0226c06c, s8 *, 0x12C);
    var_r0  = M2C_FIELD(data_0226c06c, s8 *, 0x4C);
    if ((s32) var_r0 <= (s32) temp_r1) {
        var_r0 = temp_r1;
    }
    return var_r0;
}
