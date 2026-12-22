#include "m2c.h"

void *func_0201f520();                              /* extern */

u8 func_020296f4(void) {
    u8 var_r0;

    if (M2C_FIELD(M2C_FIELD(func_0201f520(), void **, 0xC), s32 *, 0x198) == 3) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
