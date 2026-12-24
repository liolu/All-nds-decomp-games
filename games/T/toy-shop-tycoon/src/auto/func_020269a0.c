/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

M2C_UNK func_0202610c();               /* extern */
extern s32 data_0207c72c;

void func_020269a0(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r1;
    s32 var_r2;

    var_r1 = arg1;
    var_r2 = arg2;
    if (var_r2 == 0) {
        var_r2 = arg0 + 0x2C;
    }
    if (var_r1 == 0) {
        var_r1 = arg0 + 8;
    }
    func_0202610c(data_0207c72c, var_r1, var_r2);
}
