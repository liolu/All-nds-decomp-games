/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0200f080();                 /* extern */

void func_0200f040(void *arg0) {
    u32 var_r5;
    void *var_r4;

    var_r4 = arg0;
    var_r5 = 0;
    do {
        if (M2C_FIELD(var_r4, s32 *, 0x24) != 0) {
            func_0200f080(arg0, var_r5);
        }
        var_r5 += 1;
        var_r4 += 0x30;
    } while (var_r5 < 0xAU);
}
