/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_ov004_0213e7b4(void *arg0) {
    s32 temp_r0;
    s32 var_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x34);
    if (temp_r0 < 0) {
        var_r0 = 0;
    } else {
        var_r0 = 0 - temp_r0;
    }
    if (var_r0 < -0xE00) {
        var_r0 = -0xE00;
    }
    return var_r0;
}
