/* compiler: dsi/1.2 */
#include "m2c.h"

extern M2C_UNK data_ov003_022b1368;

s32 func_ov003_0229929c(void) {
    s32 var_r0;

    var_r0 = 1;
    if (M2C_FIELD(M2C_FIELD(&data_ov003_022b1368, void **, 4), u8 *, 0x365) == 2) {
        return 1;
    }
    if (M2C_FIELD(M2C_FIELD(&data_ov003_022b1368, void **, 4), u8 *, 0x35D) == 0) {
        var_r0 = 0;
    }
    return var_r0;
}
