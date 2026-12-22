#include "m2c.h"

void *func_0201f520();                              /* extern */

u8 func_02022cf8(void) {
    u8 var_r0;

    if (M2C_FIELD(M2C_FIELD(func_0201f520(), void **, 0xC), u8 *, 0x19C) == 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
