#include "m2c.h"

void **func_02034658();                             /* extern */

s16 func_0207c6b0(void) {
    void *temp_r0;

    temp_r0 = *func_02034658();
    if (temp_r0 == NULL) {
        return 0;
    }
    return (s16) (M2C_FIELD(temp_r0, u8 *, 1) * 0xC0);
}
