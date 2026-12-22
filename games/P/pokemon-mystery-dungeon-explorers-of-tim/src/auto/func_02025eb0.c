#include "m2c.h"

void *func_0201f520();                              /* extern */

u8 func_02025eb0(void) {
    u8 var_r0;
    void *temp_r1;

    temp_r1 = M2C_FIELD(func_0201f520(), void **, 0xC);
    if (M2C_FIELD(temp_r1, u8 *, 0x1A0) != 0) {
        if (M2C_FIELD(temp_r1, u8 *, 0x1A1) == 0) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        return var_r0;
    }
    return 0U;
}
