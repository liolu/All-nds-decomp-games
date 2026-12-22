/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02093e48();                /* extern */
s32 func_02093e64();                                /* extern */
s32 func_02094230();                                /* extern */
s32 func_02094da0(); /* extern */
extern M2C_UNK func_02094a84;

s32 func_02094d28(M2C_UNK arg0, s32 arg1, s32 arg2) {
    s32 var_r2;
    s32 var_r4;

    var_r4 = func_02093e64();
    if (var_r4 == 0) {
        if (arg2 == 0) {
            var_r2 = 0;
        } else {
            var_r2 = func_02094230();
        }
        var_r4 = func_02094da0(arg0, &func_02094a84, var_r2, arg0, arg1);
        if ((arg2 != 0) && (var_r4 != 0)) {
            func_02093e48(arg0, var_r4);
        }
    }
    return var_r4;
}
