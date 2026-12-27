/* compiler: dsi/1.2 */
#include "m2c.h"

extern M2C_UNK data_0203f810;

u8 func_ov001_020e3600(void) {
    u8 var_r0;

    if (M2C_FIELD(&data_0203f810, s8 *, 0x17) != -1) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
