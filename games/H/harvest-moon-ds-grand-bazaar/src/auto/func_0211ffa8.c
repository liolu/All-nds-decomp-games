#include "m2c.h"

M2C_UNK func_0211f688();                 /* extern */
M2C_UNK func_0212179c();                         /* extern */
s32 func_021217e4();                             /* extern */
s32 *func_021217ec();                       /* extern */

void func_0211ffa8(void *arg0) {
    s32 var_r4;

    if (M2C_FIELD(arg0, s32 *, 8) == 0) {
        return;
    }
    var_r4 = 0;
    if (func_021217e4() > 0) {
        do {
            func_0211f688(arg0, *func_021217ec(M2C_FIELD(arg0, s32 *, 8), var_r4));
            var_r4 += 1;
        } while (var_r4 < func_021217e4(M2C_FIELD(arg0, s32 *, 8)));
    }
    func_0212179c(M2C_FIELD(arg0, s32 *, 8));
    M2C_FIELD(arg0, s32 *, 8) = 0;
}
