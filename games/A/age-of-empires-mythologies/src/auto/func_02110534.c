/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0210ffb4();                                /* extern */
s32 func_021101b4();                                /* extern */
M2C_UNK func_021101d4();                    /* extern */
s32 func_0211048c();   /* extern */
extern M2C_UNK func_0211069c;

s32 func_02110534(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r2;
    s32 var_r4;

    var_r4 = func_021101b4();
    if (var_r4 == 0) {
        if (arg2 != 0) {
            var_r2 = func_0210ffb4();
        } else {
            var_r2 = 0;
        }
        var_r4 = func_0211048c(arg0, &func_0211069c, var_r2, arg0, arg1);
        if ((arg2 != 0) && (var_r4 != 0)) {
            func_021101d4(arg0, var_r4);
        }
    }
    return var_r4;
}
