#include "m2c.h"

void *func_020c7e6c();                              /* extern */

u8 func_020c8020(void) {
    void *temp_r0;

    temp_r0 = func_020c7e6c();
    if (M2C_FIELD(temp_r0, s32 *, 0) != 0x20070731) {
        return 0U;
    }
    if (M2C_FIELD(temp_r0, u8 *, 6) == 0) {
        return 0U;
    }
    return M2C_FIELD(temp_r0, u8 *, 0x27);
}
