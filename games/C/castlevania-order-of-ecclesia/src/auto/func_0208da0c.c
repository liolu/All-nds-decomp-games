#include "m2c.h"

s32 func_0208d9a4();              /* extern */
extern M2C_UNK data_02152824;

M2C_UNK *func_0208da0c(M2C_UNK arg0) {
    M2C_UNK *var_r4;
    s32 temp_r0;

    var_r4  = &data_02152824;
    temp_r0 = func_0208d9a4(&data_02152824, arg0);
    if (temp_r0 != 0) {
        var_r4 = temp_r0 + 0xC;
    }
    return var_r4;
}
