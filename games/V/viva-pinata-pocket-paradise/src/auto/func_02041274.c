/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_0207af3c();       /* extern */
M2C_UNK func_0207bd2c();            /* extern */

void *func_02041274(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    void *var_r4;

    var_r4 = NULL;
    if (arg0 != 0) {
        var_r4 = func_0207af3c(arg0, 0x202, arg1, arg2, arg3);
        if (var_r4 != NULL) {
            if (arg4 != 0) {
                M2C_FIELD(var_r4, s8 *, 0x1F) = (s8) arg4;
            }
            func_0207bd2c(var_r4, arg1, arg2);
        }
    }
    return var_r4;
}
