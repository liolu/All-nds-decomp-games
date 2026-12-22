#include "m2c.h"

M2C_UNK *func_02058e3c();                           /* extern */
extern M2C_UNK data_020ff4a8;

M2C_UNK *func_02058f10(void) {
    M2C_UNK *var_r0;

    var_r0 = func_02058e3c();
    if (var_r0 == NULL) {
        var_r0 = &data_020ff4a8;
    }
    return var_r0;
}
