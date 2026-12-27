/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK *func_ov003_02275484();                     /* extern */
extern M2C_UNK data_ov003_022a996c;

M2C_UNK *func_ov003_02275554(void) {
    M2C_UNK *var_r0;

    var_r0 = func_ov003_02275484();
    if (var_r0 == NULL) {
        var_r0 = &data_ov003_022a996c;
    }
    return var_r0;
}
