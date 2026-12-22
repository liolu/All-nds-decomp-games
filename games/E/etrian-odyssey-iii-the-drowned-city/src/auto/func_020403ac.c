/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02075eb0();                         /* extern */
M2C_UNK func_ov001_02146864();                   /* extern */

s32 func_020403ac(void *arg0) {
    s32 var_r4;

    var_r4 = 0;
    if (M2C_FIELD(arg0, s32 *, 0x2B4) != 0) {
        func_02075eb0(M2C_FIELD(arg0, s32 *, 0x2B0));
        func_ov001_02146864(M2C_FIELD(arg0, s32 *, 0x2B4));
        M2C_FIELD(arg0, s32 *, 0x2B0) = 0;
        M2C_FIELD(arg0, s32 *, 0x2B4) = 0;
        var_r4                        = 1;
    }
    return var_r4;
}
