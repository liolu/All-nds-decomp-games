#include "m2c.h"

M2C_UNK func_02032604();                         /* extern */
s32 func_020c4acc();                                /* extern */

void func_020c53e4(s32 arg0) {
    s32 var_r0;

    var_r0 = arg0;
    if (var_r0 == 0) {
        var_r0 = func_020c4acc();
    }
    func_02032604(var_r0 + 4);
}
