#include "m2c.h"

s32 func_02029168();                         /* extern */
s32 func_0208eb94(); /* extern */

s32 func_0207ca50(void *arg0) {
    s32 var_r0;

    if (M2C_FIELD(arg0, s32 *, 0x48) == 0) {
        var_r0 = func_02029168(0x1C);
        if (var_r0 != 0) {
            var_r0 = func_0208eb94(var_r0, M2C_FIELD(arg0, s32 *, 8), 3, 1, 0xDD, 0xB0);
        }
        M2C_FIELD(arg0, s32 *, 0x48) = var_r0;
    }
    return M2C_FIELD(arg0, s32 *, 0x48);
}
