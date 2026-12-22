/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02030834();                /* extern */
s32 func_02030850();                                /* extern */
s32 func_02030c8c();                                /* extern */
s32 func_020319cc(); /* extern */
extern M2C_UNK func_02031608;

s32 func_020318d4(M2C_UNK arg0, s32 arg1, s32 arg2) {
    s32 var_r2;
    s32 var_r4;

    var_r4 = func_02030850();
    if (var_r4 == 0) {
        if (arg2 == 0) {
            var_r2 = 0;
        } else {
            var_r2 = func_02030c8c();
        }
        var_r4 = func_020319cc(arg0, &func_02031608, var_r2, arg0, arg1);
        if ((arg2 != 0) && (var_r4 != 0)) {
            func_02030834(arg0, var_r4);
        }
    }
    return var_r4;
}
