/* compiler: dsi/1.1p1 */
#include "m2c.h"

extern M2C_UNK data_ov003_02166330;

s32 func_ov003_02150f50(u32 arg0) {
    s32 var_r1;

    var_r1 = 0;
    if (arg0 < 0x18U) {
        var_r1 = (arg0 * 0xC) + (s32) &data_ov003_02166330;
    }
    return var_r1;
}
