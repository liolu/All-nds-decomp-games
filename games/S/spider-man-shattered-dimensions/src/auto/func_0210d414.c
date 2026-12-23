/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

extern M2C_UNK data_02164f64;

s32 func_0210d414(void) {
    s32 var_r0;

    M2C_FIELD(&data_02164f64, s32 *, 0) = 0;
    var_r0                              = M2C_FIELD(&data_02164f64, s32 *, 0x14);
    if (M2C_FIELD(&data_02164f64, s32(**)(), 0x10) != NULL) {
        var_r0 = M2C_FIELD(&data_02164f64, s32(**)(), 0x10)();
    }
    return var_r0;
}
