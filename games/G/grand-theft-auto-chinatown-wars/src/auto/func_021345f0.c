/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02132e58();
void func_0213438c();
void func_021345f0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, M2C_UNK *arg8) {
    s32 sp10[16];
    M2C_UNK *var_r4;

    var_r4 = arg8;
    if (var_r4 == 0) {
        var_r4 = sp10;
    }
    func_02132e58(arg0, arg1, arg2, arg3, /* extra? */ arg4, /* extra? */ arg5, /* extra? */ arg6, /* extra? */ var_r4);
    if (arg7 != 0) {
        *(s32 *) 0x04000440 = 0;
        func_0213438c((s32) var_r4);
    }
}
