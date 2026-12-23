/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_ov002_0213a720(void *arg0) {
    s32 temp_r3;
    s32 var_r0;

    temp_r3                   = M2C_FIELD(arg0, s32 *, 0) + 1;
    M2C_FIELD(arg0, s32 *, 0) = temp_r3;
    var_r0                    = 1;
    if (temp_r3 <= (s32) (M2C_FIELD(arg0, s32 *, 4) + M2C_FIELD(arg0, s32 *, 0xC))) {
        var_r0 = 0;
    }
    return var_r0;
}
