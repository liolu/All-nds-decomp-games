/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0205ce74();                /* extern */
s32 func_0205ce90();                                /* extern */
s32 func_0205d158();                                /* extern */
s32 func_0205d7f8(); /* extern */
extern M2C_UNK func_0205d600;

s32 func_0205d798(M2C_UNK arg0, s32 arg1) {
    s32 var_r4;

    var_r4 = func_0205ce90();
    if (var_r4 == 0) {
        var_r4 = func_0205d7f8(arg0, &func_0205d600, func_0205d158(), arg0, arg1);
        if (var_r4 != 0) {
            func_0205ce74(arg0, var_r4);
        }
    }
    return var_r4;
}
