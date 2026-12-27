#include "m2c.h"

s32 func_02029168();                         /* extern */
s32 func_02030764();                   /* extern */
M2C_UNK func_02068e0c();                            /* extern */

void func_02068ddc(s32 *arg0, void *arg1) {
    s32 var_r0;

    func_02068e0c();
    var_r0 = func_02029168(0x1C);
    if (var_r0 != 0) {
        var_r0 = func_02030764(var_r0, M2C_FIELD(arg1, s32 *, 0), M2C_FIELD(arg1, s32 *, 4));
    }
    *arg0 = var_r0;
}
