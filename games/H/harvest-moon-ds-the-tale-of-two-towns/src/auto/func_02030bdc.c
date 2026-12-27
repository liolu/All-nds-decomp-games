/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_0202fe60();                                /* extern */
s32 func_020302c8();                                /* extern */
M2C_UNK func_020302f0();                /* extern */
s32 func_02030acc(); /* extern */
extern M2C_UNK func_02030ea0;

s32 func_02030bdc(M2C_UNK arg0, s32 arg1, s32 arg2) {
    s32 var_r2;
    s32 var_r4;

    var_r4 = func_020302c8();
    if (var_r4 == 0) {
        if (arg2 == 0) {
            var_r2 = 0;
        } else {
            var_r2 = func_0202fe60();
        }
        var_r4 = func_02030acc(arg0, &func_02030ea0, var_r2, arg0, arg1);
        if ((arg2 != 0) && (var_r4 != 0)) {
            func_020302f0(arg0, var_r4);
        }
    }
    return var_r4;
}
