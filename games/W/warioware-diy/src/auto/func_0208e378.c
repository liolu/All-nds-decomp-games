#include "m2c.h"

s32 func_0208d774();                                /* extern */
s32 func_0208dacc();                                /* extern */
M2C_UNK func_0208daf4();                /* extern */
s32 func_0208e26c(); /* extern */
extern M2C_UNK func_0208e61c;

s32 func_0208e378(M2C_UNK arg0, s32 arg1, s32 arg2) {
    s32 var_r2;
    s32 var_r4;

    var_r4 = func_0208dacc();
    if (var_r4 == 0) {
        if (arg2 == 0) {
            var_r2 = 0;
        } else {
            var_r2 = func_0208d774();
        }
        var_r4 = func_0208e26c(arg0, &func_0208e61c, var_r2, arg0, arg1);
        if ((arg2 != 0) && (var_r4 != 0)) {
            func_0208daf4(arg0, var_r4);
        }
    }
    return var_r4;
}
