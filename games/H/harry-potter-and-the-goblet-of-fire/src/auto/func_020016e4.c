/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

s32 func_02002bec();                                /* extern */
M2C_UNK func_02002c00();                         /* extern */
s32 func_02002c18();                                /* extern */
M2C_UNK func_02002c2c();                         /* extern */

s32 func_020016e4(s32 arg0, void *arg1, M2C_UNK (*arg2)(), s32 arg3) {
    s32 var_r7;

    if (arg0 != M2C_FIELD(arg1, u16 *, 4)) {
        return -2;
    }
    if (arg3 != 0) {
        var_r7 = func_02002c18();
    } else {
        var_r7 = func_02002bec();
    }
    M2C_FIELD(arg1, u16 *, 4) = 0U;
    if (arg2 != NULL) {
        arg2();
    }
    M2C_FIELD(arg1, s32 *, 0) = 0;
    if (arg3 != 0) {
        func_02002c2c(var_r7);
    } else {
        func_02002c00(var_r7);
    }
    return 0;
}
