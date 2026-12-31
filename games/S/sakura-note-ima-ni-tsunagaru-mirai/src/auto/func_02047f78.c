#include "m2c.h"

s32 func_0202abf8();
void func_02031348();
void func_020313a4();
void func_0202ae80();
s32 func_02047f78(s32 arg0) {
    s32 temp_r1;
    s32 temp_r4;
    s32 var_r5;

    if (func_0202abf8(arg0, 0) != 0) {
        var_r5 = 1;
    } else {
        var_r5 = 0;
    }
    temp_r4 = func_0202abf8(arg0, 1);
    temp_r1 = func_0202abf8(arg0, 2);
    if (var_r5 == 0) {
        func_02031348(temp_r4, temp_r1);
    } else {
        func_020313a4(temp_r4, temp_r1);
    }
    func_0202ae80(arg0, 1);
    return 1;
}
