/* compiler: dsi/1.2 */
#include "m2c.h"

extern M2C_UNK data_ov001_02183414;

s32 func_ov001_020f95f4(s32 arg0) {
    s32 var_r0;

    var_r0 = arg0;
    if (var_r0 >= 2) {
        var_r0 = 1;
    }
    return *((M2C_UNK *) ((s8 *) &data_ov001_02183414 + (var_r0 * 4)));
}
