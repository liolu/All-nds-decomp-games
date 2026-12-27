#include "m2c.h"

u32 func_020a792c();                          /* extern */
M2C_UNK func_020a7980();        /* extern */

void func_020a6ef4(void *arg0, M2C_UNK arg1) {
    u32 var_r4;

    var_r4 = M2C_FIELD(arg0, u32 *, 0x74);
    if (var_r4 >= func_020a792c()) {
        return;
    }
    do {
        func_020a7980(arg0, var_r4, arg1);
        var_r4 += 1;
    } while (var_r4 < func_020a792c(arg0));
}
