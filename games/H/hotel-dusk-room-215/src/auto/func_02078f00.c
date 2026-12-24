#include "m2c.h"

void func_02078fb8();
s32 func_0207ee6c();
void func_02078f00(s32 arg0, s32 arg1, s16 arg2) {
    s32 var_r4;

    var_r4 = 0;
    if (arg2 == 2) {
        var_r4 = 1;
    }
    func_02078fb8(arg0, arg1);
    if (arg1 == 0) {
        func_0207ee6c(arg0 + 0x2F8 + (arg2 * 0x68), 1, 0x8000, var_r4 + 0x5B, var_r4 + 0xE9, 0, 0, 0);
        return;
    } else if (arg1 == 1) {
        func_0207ee6c(arg0 + 0x430 + (arg2 * 0x68), 1, 0x8000, var_r4 + 0x8C, var_r4 + 0xE9, 0, 0, 0);
        return;
    }
}
