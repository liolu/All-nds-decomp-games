/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_020570e4();                                /* extern */
M2C_UNK func_020570f8();                         /* extern */
s32 func_02057110();                                /* extern */
M2C_UNK func_02057124();                         /* extern */

s32 func_02055868(s32 arg0, void *arg1, M2C_UNK (*arg2)(), s32 arg3) {
    s32 var_r0;

    if (arg0 != M2C_FIELD(arg1, u16 *, 4)) {
        return -2;
    }
    if (arg3 != 0) {
        var_r0 = func_02057110();
    } else {
        var_r0 = func_020570e4();
    }
    M2C_FIELD(arg1, u16 *, 4) = 0U;
    if (arg2 != NULL) {
        arg2();
    }
    M2C_FIELD(arg1, s32 *, 0) = 0;
    if (arg3 != 0) {
        func_02057124(var_r0);
    } else {
        func_020570f8(var_r0);
    }
    return 0;
}
