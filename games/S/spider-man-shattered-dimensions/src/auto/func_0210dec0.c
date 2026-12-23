/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_0210f764();                                /* extern */
M2C_UNK func_0210f778();                         /* extern */
s32 func_0210f790();                                /* extern */
M2C_UNK func_0210f7a4();                         /* extern */

s32 func_0210dec0(s32 arg0, void *arg1, M2C_UNK (*arg2)(), s32 arg3) {
    s32 var_r0;

    if (arg0 != M2C_FIELD(arg1, u16 *, 4)) {
        return -2;
    }
    if (arg3 != 0) {
        var_r0 = func_0210f790();
    } else {
        var_r0 = func_0210f764();
    }
    M2C_FIELD(arg1, u16 *, 4) = 0U;
    if (arg2 != NULL) {
        arg2();
    }
    M2C_FIELD(arg1, s32 *, 0) = 0;
    if (arg3 != 0) {
        func_0210f7a4(var_r0);
    } else {
        func_0210f778(var_r0);
    }
    return 0;
}
