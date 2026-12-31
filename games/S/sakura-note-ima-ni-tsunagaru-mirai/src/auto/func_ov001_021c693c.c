#include "m2c.h"

s32 func_02057e2c();
s32 func_02058124();
void func_0205832c();
void func_ov001_021c693c(s32 arg0) {
    s32 var_r4;
    s32 var_r5;
    s32 var_r6;

    if (M2C_FIELD(arg0, s32 *, 0x8EC) == 0) {
        return;
    }
    var_r6 = func_02057e2c(arg0) >> 0xC;
    if (var_r6 >= 0xA) {
        var_r6 = 0xA;
    }
    var_r4 = 0;
    if (var_r6 <= 0) {
        return;
    }
    var_r5 = arg0 + 0x89C;
    do {
        if (func_02058124(arg0, var_r5) != 0) {
            func_0205832c(arg0, var_r5);
        }
        var_r4 += 1;
        var_r5 += 8;
    } while (var_r4 < var_r6);
}
