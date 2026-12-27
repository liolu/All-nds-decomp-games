/* compiler: dsi/1.2 */
#include "m2c.h"

extern M2C_UNK data_ov001_0215ede4;

s32 func_ov001_02159f78(s32 *arg0, s32 arg1) {
    s32 temp_r2;
    s32 var_r1;

    temp_r2 = (arg1 * 0x18) + (s32) &data_ov001_0215ede4;
    var_r1  = 6;
    *arg0   = temp_r2;
    if (arg1 == 2) {
        *arg0  = temp_r2 + 8;
        var_r1 = 4;
    }
    return var_r1;
}
