#include "m2c.h"

s32 func_01ffa810();                             /* extern */

u8 func_020d4dac(void) {
    u8 var_r0;

    if (func_01ffa810(0xFF03) != 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
