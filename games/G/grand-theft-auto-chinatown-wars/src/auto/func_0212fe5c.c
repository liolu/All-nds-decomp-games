/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0212fcb8();
s32 func_0212fd34();
void func_0212fe5c(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r1;
    s32 var_r1;

    var_r1 = arg1;
    if (var_r1 == 0) {
        var_r1 = 1;
    }
    temp_r1 = (var_r1 + 3) & ~3;
    if (arg2 >= 0) {
        func_0212fcb8(arg0, temp_r1, arg2);
        return;
    }
    func_0212fd34(arg0, temp_r1, 0 - arg2);
}
