#include "m2c.h"

u32 func_02062944();                          /* extern */
M2C_UNK func_02062964();        /* extern */

void func_0206208c(void *arg0, M2C_UNK arg1) {
    u32 var_r4;

    var_r4 = M2C_FIELD(arg0, u32 *, 0x7FC);
    if (var_r4 >= func_02062944()) {
        return;
    }
    do {
        func_02062964(arg0, var_r4, arg1);
        var_r4 += 1;
    } while (var_r4 < func_02062944(arg0));
}
