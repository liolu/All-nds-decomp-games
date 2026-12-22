/* compiler: dsi/1.1p1 */
#include "m2c.h"

extern M2C_UNK data_02119510;

s32 func_02086554(void) {
    s32 var_r0;

    var_r0 = -1;
    if ((u32) M2C_FIELD(M2C_FIELD(&data_02119510, void **, 0xC), u32 *, 8) <= 1U) {
        var_r0 = 0;
    }
    return var_r0;
}
