#include "m2c.h"

s32 func_02029e08();              /* extern */
extern M2C_UNK data_02138e94;

M2C_UNK *func_02029e70(M2C_UNK arg0) {
    M2C_UNK *var_r4;
    s32 temp_r0;

    var_r4  = &data_02138e94;
    temp_r0 = func_02029e08(&data_02138e94, arg0);
    if (temp_r0 != 0) {
        var_r4 = temp_r0 + 0xC;
    }
    return var_r4;
}
