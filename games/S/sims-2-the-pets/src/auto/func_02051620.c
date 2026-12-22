/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK *func_020daab4();                        /* extern */
extern M2C_UNK data_0212162c;

M2C_UNK *func_02051620(void *arg0) {
    M2C_UNK *var_r0;

    var_r0 = func_020daab4(M2C_FIELD(arg0, s32 *, 0x14));
    if (var_r0 == NULL) {
        var_r0 = &data_0212162c;
    }
    return var_r0;
}
