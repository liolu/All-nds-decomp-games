/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_020c1a38();               /* extern */

s32 func_0204ffb8(void *arg0, M2C_UNK arg1) {
    s32 var_r0;

    var_r0 = M2C_FIELD(arg0, s32 *, 4);
    if (var_r0 == -1) {
        var_r0 = M2C_FIELD(arg0, s32 *, 0);
    }
    if (func_020c1a38(var_r0, arg1, M2C_FIELD(arg0, s32 *, 0x1FC)) != -1) {
        return 1;
    }
    return 0;
}
