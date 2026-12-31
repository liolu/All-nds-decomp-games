#include "m2c.h"

s32 func_02058124();
void func_0205823c();
void func_ov001_021c67ec(s32 arg0) {
    s32 var_r4;
    s32 var_r5;

    var_r5 = arg0 + 0x89C;
    var_r4 = 0;
    do {
        if (func_02058124(arg0, var_r5) != 0) {
            func_0205823c(arg0, var_r5);
        }
        var_r4 += 1;
        var_r5 += 8;
    } while (var_r4 < 0xA);
}
