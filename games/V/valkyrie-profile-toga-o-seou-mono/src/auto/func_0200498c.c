/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_02006a6c();
s32 func_02006a40();
void func_02006a80();
s32 func_02006a54();
s32 func_0200498c(s32 arg0, void *arg1, M2C_UNK (*arg2)(), s32 arg3) {
    s32 var_r0;

    if (arg0 != M2C_FIELD(arg1, u16 *, 4)) {
        return -2;
    }
    if (arg3 != 0) {
        var_r0 = func_02006a6c();
    } else {
        var_r0 = func_02006a40();
    }
    M2C_FIELD(arg1, u16 *, 4) = 0U;
    if (arg2 != 0) {
        arg2();
    }
    M2C_FIELD(arg1, s32 *, 0) = 0;
    if (arg3 != 0) {
        func_02006a80(var_r0);
    } else {
        func_02006a54(var_r0);
    }
    return 0;
}
