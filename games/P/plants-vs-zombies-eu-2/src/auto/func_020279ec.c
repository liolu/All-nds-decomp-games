/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02027984();              /* extern */
extern M2C_UNK data_02102910;

M2C_UNK *func_020279ec(M2C_UNK arg0) {
    M2C_UNK *var_r4;
    s32 temp_r0;

    var_r4  = &data_02102910;
    temp_r0 = func_02027984(&data_02102910, arg0);
    if (temp_r0 != 0) {
        var_r4 = temp_r0 + 0xC;
    }
    return var_r4;
}
