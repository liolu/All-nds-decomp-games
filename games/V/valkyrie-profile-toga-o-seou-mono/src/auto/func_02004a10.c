/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_02006a6c();
s32 func_02006a40();
s32 func_02007470();
void func_02006a80();
s32 func_02006a54();
s32 func_02004a10(s32 arg0, s32 arg1, M2C_UNK (*arg2)(), s32 arg3) {
    s32 temp_r0;
    s32 var_r0;

    if (arg3 != 0) {
        var_r0 = func_02006a6c();
    } else {
        var_r0 = func_02006a40();
    }
    temp_r0 = func_02007470(arg0, arg1);
    if (temp_r0 == 0) {
        if (arg2 != 0) {
            arg2();
        }
        M2C_FIELD(arg1, s16 *, 4) = (s16) arg0;
    }
    if (arg3 != 0) {
        func_02006a80(var_r0);
    } else {
        func_02006a54(var_r0);
    }
    return temp_r0;
}
