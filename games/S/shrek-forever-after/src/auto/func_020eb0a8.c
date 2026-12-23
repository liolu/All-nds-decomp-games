/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_020ecc20();                                /* extern */
M2C_UNK func_020ecc34();                         /* extern */
s32 func_020ecc4c();                                /* extern */
M2C_UNK func_020ecc60();                         /* extern */

s32 func_020eb0a8(s32 arg0, void *arg1, M2C_UNK (*arg2)(), s32 arg3) {
    s32 var_r0;

    if (arg0 != M2C_FIELD(arg1, u16 *, 4)) {
        return -2;
    }
    if (arg3 != 0) {
        var_r0 = func_020ecc4c();
    } else {
        var_r0 = func_020ecc20();
    }
    M2C_FIELD(arg1, u16 *, 4) = 0U;
    if (arg2 != NULL) {
        arg2();
    }
    M2C_FIELD(arg1, s32 *, 0) = 0;
    if (arg3 != 0) {
        func_020ecc60(var_r0);
    } else {
        func_020ecc34(var_r0);
    }
    return 0;
}
