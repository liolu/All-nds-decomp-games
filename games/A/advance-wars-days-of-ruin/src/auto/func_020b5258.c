#include "m2c.h"

s32 func_0208c724();                                /* extern */
s32 func_020c306c();                                /* extern */

u8 func_020b5258(void) {
    u8 var_r0;

    if (func_020c306c() != 0) {
        return 1U;
    }
    if (func_0208c724() != 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
