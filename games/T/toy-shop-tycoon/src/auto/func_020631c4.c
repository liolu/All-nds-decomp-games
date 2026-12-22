#include "m2c.h"

s32 func_0206315c();              /* extern */
extern M2C_UNK data_0208a2e0;

M2C_UNK *func_020631c4(M2C_UNK arg0) {
    M2C_UNK *var_r4;
    s32 temp_r0;

    var_r4  = &data_0208a2e0;
    temp_r0 = func_0206315c(&data_0208a2e0, arg0);
    if (temp_r0 != 0) {
        var_r4 = temp_r0 + 0xC;
    }
    return var_r4;
}
