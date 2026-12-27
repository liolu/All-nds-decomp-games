#include "m2c.h"

s32 func_0203c880();                         /* extern */
s32 func_020456fc();                   /* extern */
M2C_UNK func_020b0a90();                            /* extern */

void func_020b0a60(s32 *arg0, void *arg1) {
    s32 var_r0;

    func_020b0a90();
    var_r0 = func_0203c880(0x1C);
    if (var_r0 != 0) {
        var_r0 = func_020456fc(var_r0, M2C_FIELD(arg1, s32 *, 0), M2C_FIELD(arg1, s32 *, 4));
    }
    *arg0 = var_r0;
}
