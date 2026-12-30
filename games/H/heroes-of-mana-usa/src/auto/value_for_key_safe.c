/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK *value_for_key();                     /* extern */
extern M2C_UNK data_ov123_020db3cc;

M2C_UNK *value_for_key_safe(void) {
    M2C_UNK *var_r0;

    var_r0 = value_for_key();
    if (var_r0 == NULL) {
        var_r0 = &data_ov123_020db3cc;
    }
    return var_r0;
}
