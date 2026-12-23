/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_0202ea94();                                /* extern */
s32 func_0202edbc();                                /* extern */
M2C_UNK func_0202eddc();                    /* extern */
s32 func_0202f098();   /* extern */
extern M2C_UNK func_0202f310;

s32 func_0202f140(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r2;
    s32 var_r4;

    var_r4 = func_0202edbc();
    if (var_r4 == 0) {
        if (arg2 != 0) {
            var_r2 = func_0202ea94();
        } else {
            var_r2 = 0;
        }
        var_r4 = func_0202f098(arg0, &func_0202f310, var_r2, arg0, arg1);
        if ((arg2 != 0) && (var_r4 != 0)) {
            func_0202eddc(arg0, var_r4);
        }
    }
    return var_r4;
}
