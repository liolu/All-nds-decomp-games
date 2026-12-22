#include "m2c.h"

M2C_UNK func_02076010();                /* extern */
M2C_UNK func_02076198();                            /* extern */
M2C_UNK func_020be188();                     /* extern */

void func_020be59c(void) {
    s32 var_r5;

    var_r5 = 4;
    do {
        func_02076010(var_r5, 0);
        var_r5 += 1;
    } while (var_r5 < 0x3B);
    func_02076198();
    func_020be188(0);
}
