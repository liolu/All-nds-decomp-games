/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020281b8();
s32 func_020278a8();
s32 func_02028084(s32 arg0, s32 arg1) {
    s32 var_r2;

    var_r2 = 0;
    if (arg1 != 0) {
        var_r2 = func_020281b8(arg0, arg1);
    }
    if (var_r2 == 0) {
        return 0;
    }
    return func_020278a8(var_r2, arg0);
}
