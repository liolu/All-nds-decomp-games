#include "m2c.h"

void *func_0209632c();                              /* extern */

s32 func_020963e4(void) {
    void *temp_r0;

    temp_r0 = func_0209632c();
    if (temp_r0 == NULL) {
        return 0;
    }
    return M2C_FIELD(temp_r0, s32 *, 0x10);
}
