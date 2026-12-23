/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK *func_02077718();                           /* extern */
extern M2C_UNK data_020a5b30;

M2C_UNK *func_020777a0(void) {
    M2C_UNK *var_r0;

    var_r0 = func_02077718();
    if (var_r0 == NULL) {
        var_r0 = &data_020a5b30;
    }
    return var_r0;
}
