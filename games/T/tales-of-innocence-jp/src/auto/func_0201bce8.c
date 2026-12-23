/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0201b6cc();                             /* extern */

void func_0201bce8(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r4;

    var_r4 = arg2;
    if (var_r4 < 0) {
        var_r4 = 0;
    } else if (var_r4 > func_0201b6cc()) {
        var_r4 = func_0201b6cc(arg0);
    }
    M2C_FIELD((arg0 + arg1), s8 *, 0x77) = (s8) var_r4;
}
