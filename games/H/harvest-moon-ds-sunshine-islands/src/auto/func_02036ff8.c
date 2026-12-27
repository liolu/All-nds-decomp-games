#include "m2c.h"

void *func_0203709c();                              /* extern */

s32 func_02036ff8(void) {
    void *temp_r0;

    temp_r0 = func_0203709c();
    if (temp_r0 != NULL) {
        return M2C_FIELD(temp_r0, s32 *, 4);
    }
    return 0;
}
