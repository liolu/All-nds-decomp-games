#include "m2c.h"

M2C_UNK func_0203f704();           /* extern */
s32 func_0203fb9c();                                /* extern */
s32 func_0203fc08();                /* extern */

void func_0203fb18(M2C_UNK arg0, M2C_UNK arg1, s32 arg2) {
    s32 var_r4;

    var_r4 = arg2;
    if (var_r4 == -1) {
        var_r4 = func_0203fb9c();
    }
    func_0203f704(func_0203fc08(arg0, arg1), arg1, var_r4);
}
