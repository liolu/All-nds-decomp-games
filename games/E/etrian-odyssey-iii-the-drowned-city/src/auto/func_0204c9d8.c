/* compiler: dsi/1.1p1 */
#include "m2c.h"

extern M2C_UNK data_021143c0;

s32 func_0204c9d8(void) {
    s32 var_r0;

    var_r0 = 1;
    if (M2C_FIELD(&data_021143c0, s32 *, 4) != 0) {
        var_r0 = 0;
    }
    return var_r0;
}
