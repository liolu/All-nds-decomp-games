/* compiler: dsi/1.1p1 */
#include "m2c.h"

extern M2C_UNK data_ov004_02141184;

s32 func_ov004_0213786c(s32 arg0) {
    s32 var_r1;

    var_r1 = 0;
    if ((arg0 >= 0) && (arg0 < 6)) {
        var_r1 = (arg0 * 0x28) + (s32) &data_ov004_02141184;
    }
    return var_r1;
}
