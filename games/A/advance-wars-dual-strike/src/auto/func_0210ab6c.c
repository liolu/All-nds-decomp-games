/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02109b58();                /* extern */
s32 func_02109b74();                                /* extern */
s32 func_02109f4c();                                /* extern */
s32 func_0210ac64(); /* extern */
extern M2C_UNK func_0210a8a0;

s32 func_0210ab6c(M2C_UNK arg0, s32 arg1, s32 arg2) {
    s32 var_r2;
    s32 var_r4;

    var_r4 = func_02109b74();
    if (var_r4 == 0) {
        if (arg2 == 0) {
            var_r2 = 0;
        } else {
            var_r2 = func_02109f4c();
        }
        var_r4 = func_0210ac64(arg0, &func_0210a8a0, var_r2, arg0, arg1);
        if ((arg2 != 0) && (var_r4 != 0)) {
            func_02109b58(arg0, var_r4);
        }
    }
    return var_r4;
}
