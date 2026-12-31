#include "m2c.h"

void func_0200900c();
void func_0200b2c4();
void func_0200b7f4(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 sp0[12];
    s32 var_r4;

    var_r4 = arg4;
    if (var_r4 == 0) {
        var_r4 = (s32) sp0;
    }
    func_0200900c(arg0, arg1, arg2, var_r4);
    if (arg3 == 0) {
        return;
    }
    *(s32 *)0x04000440 = 2;
    func_0200b2c4(var_r4);
}
