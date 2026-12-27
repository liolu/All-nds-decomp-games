#include "m2c.h"

u32 func_020a7658();                          /* extern */
M2C_UNK func_020a7678();        /* extern */

void func_020a6da0(void *arg0, M2C_UNK arg1) {
    u32 var_r4;

    var_r4 = M2C_FIELD(arg0, u32 *, 0xDC);
    if (var_r4 >= func_020a7658()) {
        return;
    }
    do {
        func_020a7678(arg0, var_r4, arg1);
        var_r4 += 1;
    } while (var_r4 < func_020a7658(arg0));
}
