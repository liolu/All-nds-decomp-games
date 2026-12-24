#include "m2c.h"

void func_0207ef2c();
void func_02078fb8(s32 arg0, short arg1) {
    int new_var;
    s32 var_r5;
    s32 var_r6;
    s32 var_r7;
    s32 var_r6_2;
    s32 var_r8;
    if (arg1 == (-1)) {
        var_r6 = 0;
        var_r7 = arg0 + 0x2F8;
        var_r8 = arg0 + 0x430;
        do {
            func_0207ef2c(var_r7, 0);
            func_0207ef2c(var_r8, 0);
            var_r6 += 1;
            var_r7 += 0x68;
            var_r8 += 0x68;
        } while (var_r6 < 3);
        return;
    }
    new_var  = 0;
    var_r5   = new_var;
    var_r6_2 = (arg0 + 0x2F8) + (arg1 * 0x138);
    do {
        func_0207ef2c(var_r6_2, 0);
        var_r5 += 1;
        var_r6_2 = var_r6_2 + 0x68;
    } while (var_r5 < 3);
}
