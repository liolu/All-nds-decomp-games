#include "m2c.h"

s32 func_0209585c(s32);                             /* extern */

s16 func_0205ec60(void *arg0) {
    s32 temp_r0;

    temp_r0 = func_0209585c(M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), s32 *, 0x10));
    if (temp_r0 < 0) {
        return 0;
    }
    return M2C_FIELD((arg0 + (temp_r0 * 2)), s16 *, 0x30);
}
