/* compiler: 1.2/sp3 */
#include "m2c.h"

extern M2C_UNK data_020dfb50;

s32 func_0203cc1c(s32 arg0) {
    s32 var_r1;

    var_r1 = 0;
    if (arg0 < 8) {
        var_r1 = *((M2C_UNK *) ((s8 *) &data_020dfb50 + (arg0 * 4)));
    }
    return var_r1;
}
