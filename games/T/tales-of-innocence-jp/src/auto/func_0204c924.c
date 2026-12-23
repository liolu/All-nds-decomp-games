/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0204c0b8();                                /* extern */
s32 func_0204c3d0();                                /* extern */
M2C_UNK func_0204c3f0();                    /* extern */
s32 func_0204c8c0();   /* extern */
extern M2C_UNK func_0204cb38;

s32 func_0204c924(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r2;
    s32 var_r4;

    var_r4 = func_0204c3d0();
    if (var_r4 == 0) {
        if (arg2 != 0) {
            var_r2 = func_0204c0b8();
        } else {
            var_r2 = 0;
        }
        var_r4 = func_0204c8c0(arg0, &func_0204cb38, var_r2, arg0, arg1);
        if ((arg2 != 0) && (var_r4 != 0)) {
            func_0204c3f0(arg0, var_r4);
        }
    }
    return var_r4;
}
