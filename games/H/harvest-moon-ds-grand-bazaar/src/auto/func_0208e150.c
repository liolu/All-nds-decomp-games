#include "m2c.h"

extern void *data_02272004;

s32 func_0208e150(void) {
    s32 temp_r1;
    s32 var_r0;

    var_r0  = 1;
    temp_r1 = M2C_FIELD(data_02272004, s32 *, 0x14);
    if ((temp_r1 != 2) && (temp_r1 != 3)) {
        var_r0 = 0;
    }
    return var_r0;
}
