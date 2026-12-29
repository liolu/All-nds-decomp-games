/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

M2C_UNK func_0200557c();         /* extern */
M2C_UNK func_0200582c();                            /* extern */
s32 func_02100804(); /* extern */

s32 func_020057bc(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp8[5];
    s32 var_r0;
    s32 var_r5;

    var_r0 = arg0;
    var_r5 = arg1;
    if (data_02137264 != 0) {
        if (var_r5 == 0) {
            var_r5 = 0x100;
        }
        func_0200582c();
        func_0200557c(sp8, var_r5, arg2);
        var_r0 = func_02100804(0x04000030, sp8, 0x80, 0x60, 0, 0);
    }
    return var_r0;
}
