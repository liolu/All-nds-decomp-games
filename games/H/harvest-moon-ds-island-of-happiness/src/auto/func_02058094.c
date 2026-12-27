#include "m2c.h"

void *func_02058138();                              /* extern */

s32 func_02058094(void) {
    void *temp_r0;

    temp_r0 = func_02058138();
    if (temp_r0 != NULL) {
        return M2C_FIELD(temp_r0, s32 *, 4);
    }
    return 0;
}
