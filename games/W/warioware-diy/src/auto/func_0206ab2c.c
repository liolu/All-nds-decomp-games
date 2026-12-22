#include "m2c.h"

M2C_UNK *func_0206aa58();                           /* extern */
extern M2C_UNK data_020c5a6c;

M2C_UNK *func_0206ab2c(void) {
    M2C_UNK *var_r0;

    var_r0 = func_0206aa58();
    if (var_r0 == NULL) {
        var_r0 = &data_020c5a6c;
    }
    return var_r0;
}
