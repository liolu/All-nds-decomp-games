#include "m2c.h"

s32 *func_020a4d24();                               /* extern */

s32 *func_020a4cd4(void *arg0) {
    s32 *var_r2;

    var_r2 = M2C_FIELD(arg0, s32 **, 0x30);
    if (var_r2 != NULL) {
        M2C_FIELD(arg0, s32 **, 0x30) = (s32 *) M2C_FIELD(var_r2, s32 **, 4);
    } else {
        var_r2 = func_020a4d24();
    }
    *var_r2 += 1;
    return var_r2;
}
