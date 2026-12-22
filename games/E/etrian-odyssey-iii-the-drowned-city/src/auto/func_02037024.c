/* compiler: dsi/1.1p1 */
#include "m2c.h"

extern M2C_UNK data_02110cb8;

s32 func_02037024(s32 arg0) {
    s32 var_r2;

    var_r2 = 1;
    if (!(M2C_FIELD(&data_02110cb8, u16 *, 6) & (1 << arg0))) {
        var_r2 = 0;
    }
    return var_r2;
}
