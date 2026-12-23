/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_020ae970();                                /* extern */
M2C_UNK func_020ae984();                         /* extern */
s32 func_020ae99c();                                /* extern */
M2C_UNK func_020ae9b0();                         /* extern */

s32 func_020ad000(s32 arg0, void *arg1, M2C_UNK (*arg2)(), s32 arg3) {
    s32 var_r0;

    if (arg0 != M2C_FIELD(arg1, u16 *, 4)) {
        return -2;
    }
    if (arg3 != 0) {
        var_r0 = func_020ae99c();
    } else {
        var_r0 = func_020ae970();
    }
    M2C_FIELD(arg1, u16 *, 4) = 0U;
    if (arg2 != NULL) {
        arg2();
    }
    M2C_FIELD(arg1, s32 *, 0) = 0;
    if (arg3 != 0) {
        func_020ae9b0(var_r0);
    } else {
        func_020ae984(var_r0);
    }
    return 0;
}
