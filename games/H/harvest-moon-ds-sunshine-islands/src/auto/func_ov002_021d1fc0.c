#include "m2c.h"

s32 func_02029168();                         /* extern */
s32 func_02090118();                                /* extern */

s32 func_ov002_021d1fc0(void *arg0) {
    s32 var_r0;

    if (M2C_FIELD(arg0, s32 *, 0x564) == 0) {
        var_r0 = func_02029168(0xC);
        if (var_r0 != 0) {
            var_r0 = func_02090118();
        }
        M2C_FIELD(arg0, s32 *, 0x564) = var_r0;
    }
    return M2C_FIELD(arg0, s32 *, 0x564);
}
