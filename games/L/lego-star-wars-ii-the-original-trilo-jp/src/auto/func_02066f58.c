/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_02066e48();                 /* extern */

void func_02066f58(void *arg0) {
    u32 var_r4;

    var_r4 = 1;
    if ((u32) M2C_FIELD(arg0, u8 *, 5) < 1U) {
        return;
    }
    do {
        func_02066e48(arg0, var_r4);
        var_r4 += 1;
    } while (var_r4 <= (u32) M2C_FIELD(arg0, u8 *, 5));
}
