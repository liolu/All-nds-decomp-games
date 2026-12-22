/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020e584c();                /* extern */
s32 func_020e5868();                                /* extern */
s32 func_020e5ca4();                                /* extern */
s32 func_020e69e4(); /* extern */
extern M2C_UNK func_020e6620;

s32 func_020e6968(M2C_UNK arg0, s32 arg1, s32 arg2) {
    s32 var_r2;
    s32 var_r4;

    var_r4 = func_020e5868();
    if (var_r4 == 0) {
        if (arg2 == 0) {
            var_r2 = 0;
        } else {
            var_r2 = func_020e5ca4();
        }
        var_r4 = func_020e69e4(arg0, &func_020e6620, var_r2, arg0, arg1);
        if ((arg2 != 0) && (var_r4 != 0)) {
            func_020e584c(arg0, var_r4);
        }
    }
    return var_r4;
}
