#include "m2c.h"

M2C_UNK func_02086ae4();                /* extern */
M2C_UNK func_0209c7fc();                            /* extern */

void func_020e49ec(void) {
    s32 var_r5;

    func_0209c7fc();
    var_r5 = 0x60;
    do {
        func_02086ae4(var_r5, 0);
        var_r5 += 1;
    } while (var_r5 < 0xA0);
}
