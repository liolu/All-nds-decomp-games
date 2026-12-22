#include "m2c.h"

M2C_UNK func_0204861c();                         /* extern */
s32 func_02048688();                             /* extern */
s32 *func_02048690();                       /* extern */
M2C_UNK func_02061d24();                 /* extern */

void func_02062670(void *arg0) {
    s32 var_r4;

    if (M2C_FIELD(arg0, s32 *, 8) == 0) {
        return;
    }
    var_r4 = 0;
    if (func_02048688() > 0) {
        do {
            func_02061d24(arg0, *func_02048690(M2C_FIELD(arg0, s32 *, 8), var_r4));
            var_r4 += 1;
        } while (var_r4 < func_02048688(M2C_FIELD(arg0, s32 *, 8)));
    }
    func_0204861c(M2C_FIELD(arg0, s32 *, 8));
    M2C_FIELD(arg0, s32 *, 8) = 0;
}
