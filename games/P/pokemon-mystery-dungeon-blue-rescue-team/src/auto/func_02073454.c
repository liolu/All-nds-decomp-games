/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02072598();                /* extern */
s32 func_020725b4();                                /* extern */
s32 func_020728e0();                                /* extern */
s32 func_020734d0(); /* extern */
extern M2C_UNK func_0207310c;

s32 func_02073454(M2C_UNK arg0, s32 arg1, s32 arg2) {
    s32 var_r2;
    s32 var_r4;

    var_r4 = func_020725b4();
    if (var_r4 == 0) {
        if (arg2 == 0) {
            var_r2 = 0;
        } else {
            var_r2 = func_020728e0();
        }
        var_r4 = func_020734d0(arg0, &func_0207310c, var_r2, arg0, arg1);
        if ((arg2 != 0) && (var_r4 != 0)) {
            func_02072598(arg0, var_r4);
        }
    }
    return var_r4;
}
