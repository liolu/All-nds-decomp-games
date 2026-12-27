/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_0200138c();       /* extern */
s32 func_ov003_022932e4(); /* extern */

s32 func_ov003_02293b88(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 var_r4;

    var_r4 = 1;
    if (func_ov003_022932e4(arg2, arg1, 1) == 0) {
        return 0;
    }
    if (func_0200138c(arg0, arg2, 0x100) != 0) {
        var_r4 = 0;
    }
    return var_r4;
}
