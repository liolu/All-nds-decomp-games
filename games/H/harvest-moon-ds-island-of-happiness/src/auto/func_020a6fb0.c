#include "m2c.h"

u32 func_020a7ae0();                          /* extern */
M2C_UNK func_020a7b34();        /* extern */

void func_020a6fb0(void *arg0, M2C_UNK arg1) {
    u32 var_r4;

    var_r4 = M2C_FIELD(arg0, u32 *, 0x3C);
    if (var_r4 >= func_020a7ae0()) {
        return;
    }
    do {
        func_020a7b34(arg0, var_r4, arg1);
        var_r4 += 1;
    } while (var_r4 < func_020a7ae0(arg0));
}
