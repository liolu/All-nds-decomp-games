#include "m2c.h"

M2C_UNK *func_02114f78();                           /* extern */
extern M2C_UNK data_02153b30;

M2C_UNK *func_0211504c(void) {
    M2C_UNK *var_r0;

    var_r0 = func_02114f78();
    if (var_r0 == NULL) {
        var_r0 = &data_02153b30;
    }
    return var_r0;
}
