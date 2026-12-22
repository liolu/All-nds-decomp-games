/* compiler: dsi/1.1p1 */
#include "m2c.h"

extern M2C_UNK data_02118798;

s32 func_02063f54(void) {
    s32 var_r0;

    var_r0 = M2C_FIELD(&data_02118798, s32 *, 4);
    if (var_r0 == 0) {
        var_r0 = 0;
    }
    return var_r0;
}
