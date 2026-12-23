/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02114e50();                                /* extern */
M2C_UNK func_02114e64();                         /* extern */
s32 func_02114e7c();                                /* extern */
M2C_UNK func_02114e90();                         /* extern */

s32 func_02113710(s32 arg0, void *arg1, M2C_UNK (*arg2)(), s32 arg3) {
    s32 var_r0;

    if (arg0 != M2C_FIELD(arg1, u16 *, 4)) {
        return -2;
    }
    if (arg3 != 0) {
        var_r0 = func_02114e7c();
    } else {
        var_r0 = func_02114e50();
    }
    M2C_FIELD(arg1, u16 *, 4) = 0U;
    if (arg2 != NULL) {
        arg2();
    }
    M2C_FIELD(arg1, s32 *, 0) = 0;
    if (arg3 != 0) {
        func_02114e90(var_r0);
    } else {
        func_02114e64(var_r0);
    }
    return 0;
}
