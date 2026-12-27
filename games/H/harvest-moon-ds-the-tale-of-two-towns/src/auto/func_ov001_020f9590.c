/* compiler: dsi/1.2 */
#include "m2c.h"

extern M2C_UNK data_ov001_02183424;

void func_ov001_020f9590(s32 arg0) {
    s32 var_r0;

    var_r0 = arg0;
    if (var_r0 >= 2) {
        var_r0 = 1;
    }
    *((M2C_UNK *) ((s8 *) &data_ov001_02183424 + (var_r0 * 4))) = 1;
}
