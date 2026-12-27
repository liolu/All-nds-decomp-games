#include "m2c.h"

s32 func_02029168();                         /* extern */
M2C_UNK func_02088194(); /* extern */
s32 func_ov002_0219ba7c();     /* extern */

void func_ov002_0219cb20(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_r0;
    s32 var_r2;

    temp_r0 = func_02029168(8);
    var_r2  = temp_r0;
    if (var_r2 != 0) {
        var_r2 = func_ov002_0219ba7c(temp_r0, 1, 0);
    }
    func_02088194(arg0, arg1, var_r2, arg2);
}
