#include "m2c.h"

s32 func_0206bb64(); /* extern */
s32 func_0206cad4();                                /* extern */

s32 func_0206cfd0(void *arg0) {
    s32 var_r0;

    if (M2C_FIELD(arg0, s32 *, 0xC) != 1) {
        if (func_0206cad4() != 0) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        return var_r0;
    }
    M2C_FIELD(arg0, s32 *, 0xC) = 5;
    if (func_0206bb64(arg0, 0, 0, 0) != 0) {
        return 1;
    }
    return 0;
}
