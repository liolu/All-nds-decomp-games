/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK *func_0211c690();                           /* extern */
extern M2C_UNK data_0216efc0;

M2C_UNK *func_0211c718(void) {
    M2C_UNK *var_r0;

    var_r0 = func_0211c690();
    if (var_r0 == NULL) {
        var_r0 = &data_0216efc0;
    }
    return var_r0;
}
