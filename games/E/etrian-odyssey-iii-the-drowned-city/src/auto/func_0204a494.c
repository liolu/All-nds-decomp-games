/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_02049fc0();                              /* extern */

s32 func_0204a494(s16 arg0) {
    s8 var_r1;
    void *temp_r0;

    temp_r0                                                                    = func_02049fc0();
    M2C_FIELD((temp_r0 + (M2C_FIELD(temp_r0, s8 *, 0x4C4) * 2)), s16 *, 0x480) = arg0;
    M2C_FIELD(temp_r0, s8 *, 0x4C4)                                            = (s8) (M2C_FIELD(temp_r0, s8 *, 0x4C4) + 1);
    var_r1                                                                     = M2C_FIELD(temp_r0, s8 *, 0x4C4);
    if ((s32) var_r1 <= 0) {
        var_r1 = 0;
    } else if ((s32) var_r1 >= 0x1F) {
        var_r1 = 0x1F;
    }
    M2C_FIELD(temp_r0, s8 *, 0x4C4) = var_r1;
    return 1;
}
