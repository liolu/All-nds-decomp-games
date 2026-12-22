#include "m2c.h"

void *func_02002454();                              /* extern */

u8 func_0200274c(s32 arg0) {
    u8 var_r0;
    void *temp_r0;

    temp_r0 = func_02002454();
    if (temp_r0 != NULL) {
        if (M2C_FIELD(temp_r0, s32 *, 0x14) == arg0) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        return var_r0;
    }
    return 0U;
}
