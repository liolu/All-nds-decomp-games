/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK *func_020f9c90();                           /* extern */
extern M2C_UNK data_02151520;

M2C_UNK *func_020f9d18(void) {
    M2C_UNK *var_r0;

    var_r0 = func_020f9c90();
    if (var_r0 == NULL) {
        var_r0 = &data_02151520;
    }
    return var_r0;
}
