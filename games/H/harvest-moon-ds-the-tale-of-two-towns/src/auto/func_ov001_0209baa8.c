/* compiler: dsi/1.2 */
#include "m2c.h"

extern void *data_ov001_021715f0;

s32 func_ov001_0209baa8(void) {
    s32 temp_r1;
    s32 var_r0;

    var_r0  = 1;
    temp_r1 = M2C_FIELD(data_ov001_021715f0, s32 *, 0x14);
    if ((temp_r1 != 3) && (temp_r1 != 4)) {
        var_r0 = 0;
    }
    return var_r0;
}
