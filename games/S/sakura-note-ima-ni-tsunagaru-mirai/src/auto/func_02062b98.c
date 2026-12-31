#include "m2c.h"

s32 func_0205a910();
s32 func_020565f4();
s32 func_0205a7d4();
s32 func_020591f8();
extern M2C_UNK data_021c1518;

void func_02062b98(s32 arg0) {
    s32 var_r1;

    var_r1 = func_0205a910(arg0);
    if (var_r1 == 0) {
        var_r1 = func_020565f4(&data_021c1518);
    }
    if (var_r1 != 0) {
        func_0205a7d4(arg0, var_r1);
        return;
    }
    func_020591f8(arg0);
}
