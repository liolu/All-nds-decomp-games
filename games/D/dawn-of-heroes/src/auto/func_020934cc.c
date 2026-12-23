/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02094fc8();                                /* extern */
M2C_UNK func_02094fdc();                         /* extern */
s32 func_02094ff4();                                /* extern */
M2C_UNK func_02095008();                         /* extern */

s32 func_020934cc(s32 arg0, void *arg1, M2C_UNK (*arg2)(), s32 arg3) {
    s32 var_r0;

    if (arg0 != M2C_FIELD(arg1, u16 *, 4)) {
        return -2;
    }
    if (arg3 != 0) {
        var_r0 = func_02094ff4();
    } else {
        var_r0 = func_02094fc8();
    }
    M2C_FIELD(arg1, u16 *, 4) = 0U;
    if (arg2 != NULL) {
        arg2();
    }
    M2C_FIELD(arg1, s32 *, 0) = 0;
    if (arg3 != 0) {
        func_02095008(var_r0);
    } else {
        func_02094fdc(var_r0);
    }
    return 0;
}
