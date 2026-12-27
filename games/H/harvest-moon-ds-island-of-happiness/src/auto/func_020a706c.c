#include "m2c.h"

u32 func_020a7ca8();                          /* extern */
M2C_UNK func_020a7cfc();        /* extern */

void func_020a706c(void *arg0, M2C_UNK arg1) {
    u32 var_r4;

    var_r4 = M2C_FIELD(arg0, u32 *, 0x14);
    if (var_r4 >= func_020a7ca8()) {
        return;
    }
    do {
        func_020a7cfc(arg0, var_r4, arg1);
        var_r4 += 1;
    } while (var_r4 < func_020a7ca8(arg0));
}
