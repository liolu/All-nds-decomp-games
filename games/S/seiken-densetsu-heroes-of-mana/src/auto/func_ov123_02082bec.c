/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK *func_ov123_02082c0c();                     /* extern */
extern M2C_UNK data_ov123_020d6c6c;

M2C_UNK *func_ov123_02082bec(void) {
    M2C_UNK *var_r0;

    var_r0 = func_ov123_02082c0c();
    if (var_r0 == NULL) {
        var_r0 = &data_ov123_020d6c6c;
    }
    return var_r0;
}
