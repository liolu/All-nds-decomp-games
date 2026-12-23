/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0204f3b4();                                /* extern */
s32 func_0204f6cc();                                /* extern */
M2C_UNK func_0204f6ec();                    /* extern */
s32 func_0204fbd8();   /* extern */
extern M2C_UNK func_0204fe88;

s32 func_0204fd08(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r2;
    s32 var_r4;

    var_r4 = func_0204f6cc();
    if (var_r4 == 0) {
        if (arg2 != 0) {
            var_r2 = func_0204f3b4();
        } else {
            var_r2 = 0;
        }
        var_r4 = func_0204fbd8(arg0, &func_0204fe88, var_r2, arg0, arg1);
        if ((arg2 != 0) && (var_r4 != 0)) {
            func_0204f6ec(arg0, var_r4);
        }
    }
    return var_r4;
}
