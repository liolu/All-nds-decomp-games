#include "m2c.h"

s32 func_0205c6b8();                                /* extern */

s32 func_02062760(void *arg0) {
    s32 var_r0;

    var_r0 = func_0205c6b8();
    if (var_r0 == 0) {
        return var_r0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x66C) == 0x1E) {
        var_r0 = 0;
    }
    return var_r0;
}
