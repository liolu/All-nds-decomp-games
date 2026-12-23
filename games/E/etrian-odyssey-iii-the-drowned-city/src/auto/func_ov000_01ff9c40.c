/* compiler: dsi/1.1p1 */
#include "m2c.h"

extern M2C_UNK data_020ff62c;

void func_ov000_01ff9c40(u32 arg0) {
    u32 var_r0;

    var_r0 = arg0;
    if (var_r0 > 0x1FU) {
        var_r0 = 0x1F;
    }
    if (var_r0 == 0) {
        var_r0 = 1;
    }
    M2C_FIELD(&data_020ff62c, s8 *, 0x41) = (s8) var_r0;
}
