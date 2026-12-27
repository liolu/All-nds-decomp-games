#include "m2c.h"

M2C_UNK *func_ov008_021e76a0();                     /* extern */
extern M2C_UNK data_ov008_021f9c54;

M2C_UNK *func_ov008_021e7774(void) {
    M2C_UNK *var_r0;

    var_r0 = func_ov008_021e76a0();
    if (var_r0 == NULL) {
        var_r0 = &data_ov008_021f9c54;
    }
    return var_r0;
}
