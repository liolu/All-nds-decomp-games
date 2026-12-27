/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov003_0229864c();          /* extern */
s32 func_ov003_022a2f48();                   /* extern */

s32 func_ov003_0229c97c(s32 arg0, M2C_UNK arg1) {
    s32 var_r4;

    var_r4 = 1;
    if (func_ov003_0229864c(arg1, 1) == 0) {
        return 0;
    }
    if (func_ov003_022a2f48(arg1) == 0) {
        var_r4 = 0;
    }
    return var_r4;
}
