#include "m2c.h"

u32 func_02062f94();                          /* extern */
M2C_UNK func_02062fe8();        /* extern */

void func_02062358(void *arg0, M2C_UNK arg1) {
    u32 var_r4;

    var_r4 = M2C_FIELD(arg0, u32 *, 0x1C);
    if (var_r4 >= func_02062f94()) {
        return;
    }
    do {
        func_02062fe8(arg0, var_r4, arg1);
        var_r4 += 1;
    } while (var_r4 < func_02062f94(arg0));
}
