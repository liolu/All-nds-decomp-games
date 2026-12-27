/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02146254();                /* extern */
s32 func_02146270();                                /* extern */
s32 func_021466ac();                                /* extern */
s32 func_02146fa8(); /* extern */
extern M2C_UNK func_02146d58;

s32 func_02146e88(M2C_UNK arg0, s32 arg1) {
    s32 var_r4;

    var_r4 = func_02146270();
    if (var_r4 == 0) {
        var_r4 = func_02146fa8(arg0, &func_02146d58, func_021466ac(), arg0, arg1);
        if (var_r4 != 0) {
            func_02146254(arg0, var_r4);
        }
    }
    return var_r4;
}
