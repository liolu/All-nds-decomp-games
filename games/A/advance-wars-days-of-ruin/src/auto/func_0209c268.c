#include "m2c.h"

s32 func_0209c1c0();                     /* extern */

s32 func_0209c268(u8 *arg0) {
    s32 sp0;
    u8 *var_r5;

    var_r5 = arg0;
    sp0    = 0;
    if ((var_r5 != NULL) && (*var_r5 != 0)) {
        do {
            var_r5 = &var_r5[func_0209c1c0(var_r5, &sp0)];
        } while (*var_r5 != 0);
    }
    return sp0;
}
