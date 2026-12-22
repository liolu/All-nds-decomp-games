/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020578a4();                                /* extern */
M2C_UNK func_020578b8();                         /* extern */
s32 func_020578d0();                                /* extern */
M2C_UNK func_020578e4();                         /* extern */

s32 func_0205666c(s32 arg0, void *arg1, M2C_UNK (*arg2)(), s32 arg3) {
    s32 var_r4;

    if (arg0 != M2C_FIELD(arg1, u16 *, 4)) {
        return -2;
    }
    if (arg3 != 0) {
        var_r4 = func_020578d0();
    } else {
        var_r4 = func_020578a4();
    }
    M2C_FIELD(arg1, u16 *, 4) = 0U;
    if (arg2 != NULL) {
        arg2();
    }
    M2C_FIELD(arg1, s32 *, 0) = 0;
    if (arg3 != 0) {
        func_020578e4(var_r4);
    } else {
        func_020578b8(var_r4);
    }
    return 0;
}
