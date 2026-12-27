/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0200835c();                    /* extern */
M2C_UNK func_020219bc();       /* extern */
s32 func_020c08a8();                             /* extern */

void func_02008300(s32 arg0) {
    s32 var_r5;

    func_020219bc(arg0 + 0x3078, 0, 5);
    var_r5 = 0;
    do {
        if (func_020c08a8(var_r5 + 0x33B) != 0) {
            func_0200835c(arg0, var_r5);
        }
        var_r5 += 1;
    } while (var_r5 < 0x29);
}
