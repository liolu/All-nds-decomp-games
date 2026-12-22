#include "m2c.h"

s32 func_0203ea74();                                /* extern */
M2C_UNK func_0203ea9c();                         /* extern */

void func_0205600c(void *arg0) {
    s8 var_r0;

    if (M2C_FIELD(arg0, s32 *, 0xB8) == 0) {
        return;
    }
    if (func_0203ea74() != 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    M2C_FIELD(arg0, s8 *, 0xC8) = var_r0;
    func_0203ea9c(M2C_FIELD(arg0, s32 *, 0xB8));
}
