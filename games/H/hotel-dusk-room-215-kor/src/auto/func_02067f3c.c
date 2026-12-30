#include "m2c.h"

void *func_02067750();                              /* extern */

s32 func_02067f3c(void) {
    void *temp_r0;

    temp_r0 = func_02067750();
    if (temp_r0 == NULL) {
        return 0;
    }
    if (M2C_FIELD(temp_r0, u16 *, 0x1C) & 1) {
        return 1;
    }
    return 0;
}
