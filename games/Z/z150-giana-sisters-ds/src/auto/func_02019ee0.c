/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_0201b928();                                /* extern */
M2C_UNK func_0201b93c();                         /* extern */
s32 func_0201b954();                                /* extern */
M2C_UNK func_0201b968();                         /* extern */

s32 func_02019ee0(s32 arg0, void *arg1, M2C_UNK (*arg2)(), s32 arg3) {
    s32 var_r0;

    if (arg0 != M2C_FIELD(arg1, u16 *, 4)) {
        return -2;
    }
    if (arg3 != 0) {
        var_r0 = func_0201b954();
    } else {
        var_r0 = func_0201b928();
    }
    M2C_FIELD(arg1, u16 *, 4) = 0U;
    if (arg2 != NULL) {
        arg2();
    }
    M2C_FIELD(arg1, s32 *, 0) = 0;
    if (arg3 != 0) {
        func_0201b968(var_r0);
    } else {
        func_0201b93c(var_r0);
    }
    return 0;
}
