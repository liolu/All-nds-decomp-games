#include "m2c.h"

void *func_02066b58();                              /* extern */

s32 func_0206736c(void) {
    void *temp_r0;

    temp_r0 = func_02066b58();
    if (temp_r0 == NULL) {
        return 0;
    }
    if (M2C_FIELD(temp_r0, u16 *, 0x1C) & 2) {
        return 1;
    }
    return 0;
}
