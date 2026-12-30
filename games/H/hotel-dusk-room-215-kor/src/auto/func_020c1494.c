/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_020c2e74();
s32 func_020c2e48();
void func_020c2e88();
s32 func_020c2e5c();
s32 func_020c1494(s32 arg0, void *arg1, M2C_UNK (*arg2)(), s32 arg3) {
    s32 var_r0;

    if (arg0 != M2C_FIELD(arg1, u16 *, 4)) {
        return -2;
    }
    if (arg3 != 0) {
        var_r0 = func_020c2e74();
    } else {
        var_r0 = func_020c2e48();
    }
    M2C_FIELD(arg1, u16 *, 4) = 0U;
    if (arg2 != 0) {
        arg2();
    }
    M2C_FIELD(arg1, s32 *, 0) = 0;
    if (arg3 != 0) {
        func_020c2e88(var_r0);
    } else {
        func_020c2e5c(var_r0);
    }
    return 0;
}
