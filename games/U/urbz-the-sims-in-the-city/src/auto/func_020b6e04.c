/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020b823c();                                /* extern */
M2C_UNK func_020b8250();                         /* extern */
s32 func_020b8268();                                /* extern */
M2C_UNK func_020b827c();                         /* extern */

s32 func_020b6e04(s32 arg0, void *arg1, M2C_UNK (*arg2)(), s32 arg3) {
    s32 var_r4;

    if (arg0 != M2C_FIELD(arg1, u16 *, 4)) {
        return -2;
    }
    if (arg3 != 0) {
        var_r4 = func_020b8268();
    } else {
        var_r4 = func_020b823c();
    }
    M2C_FIELD(arg1, u16 *, 4) = 0U;
    if (arg2 != NULL) {
        arg2();
    }
    M2C_FIELD(arg1, s32 *, 0) = 0;
    if (arg3 != 0) {
        func_020b827c(var_r4);
    } else {
        func_020b8250(var_r4);
    }
    return 0;
}
