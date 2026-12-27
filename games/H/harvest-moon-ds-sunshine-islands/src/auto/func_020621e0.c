#include "m2c.h"

u32 func_02062c18();                          /* extern */
M2C_UNK func_02062c6c();        /* extern */

void func_020621e0(void *arg0, M2C_UNK arg1) {
    u32 var_r4;

    var_r4 = M2C_FIELD(arg0, u32 *, 0x404);
    if (var_r4 >= func_02062c18()) {
        return;
    }
    do {
        func_02062c6c(arg0, var_r4, arg1);
        var_r4 += 1;
    } while (var_r4 < func_02062c18(arg0));
}
