#include "m2c.h"

M2C_UNK func_0200b408();                            /* extern */
s32 func_02017904();                        /* extern */
M2C_UNK func_020408ec();                         /* extern */

void func_0203c710(s32 arg0) {
    s32 var_r5;

    func_0200b408();
    var_r5 = func_02017904(arg0 + 0x3B08, 0);
    if (var_r5 != 0) {
        do {
            func_020408ec(var_r5);
            var_r5 = func_02017904(arg0 + 0x3B08, var_r5);
        } while (var_r5 != 0);
    }
    *(s32 *) 0x04000480 = 0x7FFF;
}
