/* compiler: dsi/1.1p1 */
#include "m2c.h"

extern M2C_UNK data_020fedb0;

void func_0202bd24(u32 arg0) {
    u32 var_r0;

    var_r0 = arg0;
    if (var_r0 > 0x7FU) {
        var_r0 = 0x7F;
    }
    M2C_FIELD(&data_020fedb0, s8 *, 0x5E1) = (s8) var_r0;
}
