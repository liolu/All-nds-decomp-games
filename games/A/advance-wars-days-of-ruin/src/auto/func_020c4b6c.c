#include "m2c.h"

M2C_UNK func_020323b0();                         /* extern */
s32 func_020c4acc();                                /* extern */

void func_020c4b6c(s32 arg0) {
    s32 var_r0;

    var_r0 = arg0;
    if (var_r0 == 0) {
        var_r0 = func_020c4acc();
    }
    func_020323b0(var_r0 + 4);
}
