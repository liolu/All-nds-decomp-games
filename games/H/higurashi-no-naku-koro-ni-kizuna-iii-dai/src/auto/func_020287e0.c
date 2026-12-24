#include "m2c.h"

s32 func_0209935c();
void func_02094228();
void func_020946f8();
void func_020287e0(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r4;
    s32 var_r5;

    var_r4 = 0;
    var_r5 = arg2;
    if (var_r5 == 0) {
        var_r4 = 1;
    }
    if (func_0209935c() != 0) {
        var_r5 = 1;
    }
    if (var_r4 != 1) {
        func_02094228(arg0, 0, var_r5);
        return;
    }
    func_020946f8(arg0);
}
