#include "m2c.h"

s32 func_02097160();                                /* extern */
s32 func_020975c8();                                /* extern */
M2C_UNK func_020975f0();                /* extern */
s32 func_02097d68(); /* extern */
extern M2C_UNK func_02098118;

s32 func_02097e08(M2C_UNK arg0, s32 arg1, s32 arg2) {
    s32 var_r2;
    s32 var_r4;

    var_r4 = func_020975c8();
    if (var_r4 == 0) {
        if (arg2 == 0) {
            var_r2 = 0;
        } else {
            var_r2 = func_02097160();
        }
        var_r4 = func_02097d68(arg0, &func_02098118, var_r2, arg0, arg1);
        if ((arg2 != 0) && (var_r4 != 0)) {
            func_020975f0(arg0, var_r4);
        }
    }
    return var_r4;
}
