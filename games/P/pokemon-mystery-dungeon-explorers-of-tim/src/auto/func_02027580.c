#include "m2c.h"

void *func_020203a8();                              /* extern */

u8 func_02027580(void) {
    u8 var_r0;

    if ((u32) (M2C_FIELD(func_020203a8(), s32 *, 4) - 1) <= 1U) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
