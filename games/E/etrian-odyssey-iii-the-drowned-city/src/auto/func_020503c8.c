/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_0206a510();              /* extern */

s32 func_020503c8(M2C_UNK arg0, s32 arg1, M2C_UNK arg2) {
    s32 var_r4;

    var_r4 = 0;
    if (M2C_FIELD(func_0206a510(arg0, arg2), u16 *, 0x14) & 2) {
        var_r4 = 3;
    }
    return var_r4;
}
