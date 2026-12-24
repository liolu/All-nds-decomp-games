#include "m2c.h"

void *func_0206648c();                              /* extern */

s32 func_0206a72c(void) {
    void *temp_r0;

    temp_r0 = func_0206648c();
    return M2C_FIELD(temp_r0, s32 *, 0x2678) - M2C_FIELD(temp_r0, s32 *, 0x2674);
}
