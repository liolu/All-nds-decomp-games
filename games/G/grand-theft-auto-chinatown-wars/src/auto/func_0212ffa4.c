/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0212fed4();
s32 func_0212ff14();
void func_0212ffa4(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;
    s32 temp_r1;
    s32 var_r1;

    var_r1  = arg1;
    temp_r0 = arg0 + 0x24;
    if (var_r1 == 0) {
        var_r1 = 1;
    }
    temp_r1 = (var_r1 + 3) & ~3;
    if (arg2 >= 0) {
        func_0212fed4(temp_r0, temp_r1, arg2);
        return;
    }
    func_0212ff14(temp_r0, temp_r1, 0 - arg2);
}
