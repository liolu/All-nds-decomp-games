/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_ov001_0214a518(void *arg0) {
    s32 var_r2;
    u8 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u8 *, 0x620);
    var_r2  = 0;
    if ((temp_r1 == 1) || ((temp_r1 == 0) && ((M2C_FIELD(arg0, u8 *, 0x624) & 8) || (M2C_FIELD(arg0, s16 *, 0x18) != 0)))) {
        if (M2C_FIELD(arg0, u16 *, 0x2BC) & 1) {
            var_r2 = 1;
        }
    } else {
        var_r2 = 1;
    }
    return var_r2;
}
