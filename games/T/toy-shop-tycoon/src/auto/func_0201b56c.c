#include "m2c.h"

s32 func_0201b5a4();
s32 func_02027118();
s32 func_0201c82c();
s32 func_0201b56c(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r0;

    func_0201b5a4(M2C_FIELD(arg0, s32 *, 0), arg1, arg2);
    var_r0 = func_02027118(0x38, 3);
    if (var_r0 != 0) {
        var_r0 = func_0201c82c(var_r0);
    }
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) + 1);
    return var_r0;
}
