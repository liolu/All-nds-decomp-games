#include "m2c.h"

void *func_02051608();                              /* extern */

s32 func_020519b0(void) {
    void *temp_r0;

    temp_r0 = func_02051608();
    if (M2C_FIELD(temp_r0, s32 *, 0xC) != 0) {
        return 1;
    }
    if (M2C_FIELD(temp_r0, s32 *, 0) == 0) {
        return 2;
    }
    return 0;
}
