#include "m2c.h"

void *func_0202bd8c();                           /* extern */

s32 func_0202bdb4(void *arg0) {
    void *temp_r0;

    temp_r0 = func_0202bd8c(M2C_FIELD(arg0, s16 *, 0x6C));
    if (temp_r0 == NULL) {
        return 0;
    }
    return M2C_FIELD(M2C_FIELD(temp_r0, void **, 0xC), s32 *, 8) + (M2C_FIELD(arg0, s16 *, 0x7C) * 8);
}
