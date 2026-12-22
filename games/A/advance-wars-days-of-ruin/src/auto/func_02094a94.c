#include "m2c.h"

void *func_02091f18();                           /* extern */
s32 func_0209600c();                                /* extern */
M2C_UNK func_0209787c();                         /* extern */

void func_02094a94(s32 arg0) {
    s32 var_r4;

    if (func_0209600c() != 0) {
        var_r4 = 0;
        do {
            if (M2C_FIELD(func_02091f18(var_r4), s16 *, 8) != 0) {
                func_0209787c(var_r4);
            }
            var_r4 += 1;
        } while (var_r4 < 3);
        return;
    }
    if (M2C_FIELD(func_02091f18(arg0), s16 *, 8) == 0) {
        return;
    }
    func_0209787c(arg0);
}
