#include "m2c.h"

void *func_020203a8();                              /* extern */

u8 func_020280ac(void) {
    u8 var_r0;

    if (M2C_FIELD(func_020203a8(), s32 *, 4) == 3) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
