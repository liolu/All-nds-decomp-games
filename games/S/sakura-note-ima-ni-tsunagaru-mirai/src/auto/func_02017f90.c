#include "m2c.h"

s32 func_02017cf8();
s32 func_02017dac();
void func_02017f90(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r1;
    s32 var_r1;

    var_r1 = arg1;
    if (var_r1 == 0) {
        var_r1 = 1;
    }
    temp_r1 = (var_r1 + 3) & ~3;
    if (arg2 >= 0) {
        func_02017cf8(arg0, temp_r1, arg2);
        return;
    }
    func_02017dac(arg0, temp_r1, 0 - arg2);
}
