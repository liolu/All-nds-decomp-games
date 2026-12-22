#include "m2c.h"

M2C_UNK func_0201b758();                         /* extern */

void func_0201958c(s32 arg0) {
    u8 var_r5;

    var_r5 = 0;
    do {
        func_0201b758(arg0 + 8 + (var_r5 * 4));
        var_r5 += 1;
    } while ((u32) var_r5 < 0xE0U);
}
