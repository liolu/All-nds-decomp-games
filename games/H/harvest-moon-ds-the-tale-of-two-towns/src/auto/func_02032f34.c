/* compiler: dsi/1.6sp1 */
#include "m2c.h"

s32 func_02032ecc();              /* extern */
extern M2C_UNK data_020668a0;

M2C_UNK *func_02032f34(M2C_UNK arg0) {
    M2C_UNK *var_r4;
    s32 temp_r0;

    var_r4  = &data_020668a0;
    temp_r0 = func_02032ecc(&data_020668a0, arg0);
    if (temp_r0 != 0) {
        var_r4 = temp_r0 + 0xC;
    }
    return var_r4;
}
