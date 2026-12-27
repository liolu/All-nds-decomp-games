/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov001_020714cc(void *arg0) {
    s32 var_r2;
    s8 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s8 *, 0x3C);
    var_r2  = 0;
    if ((s32) temp_r1 >= 7) {
        var_r2 = 0xB4;
    } else if ((s32) temp_r1 >= 4) {
        var_r2 = 0x64;
    }
    return (s32) (((((u32) (M2C_FIELD(arg0, s32 *, 0x2C) << 0x12) >> 0x16) + 0xC8) - var_r2) << 0xE) >> 0x10;
}
