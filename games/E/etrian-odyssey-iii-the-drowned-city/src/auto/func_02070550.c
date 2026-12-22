/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_0206f7ac();                              /* extern */

s32 func_02070550(s32 arg0) {
    void *temp_r0;

    if (func_0206f7ac() == NULL) {
        return 0;
    }
    temp_r0 = func_0206f7ac();
    if (M2C_FIELD(temp_r0, s32 *, 0x290) != 0) {
        return 0;
    }
    if (M2C_FIELD(temp_r0, s32 *, 0x258) == M2C_FIELD(temp_r0, s32 *, 0x250)) {
        M2C_FIELD(temp_r0, s32 *, 0x25C) = 3;
        M2C_FIELD(temp_r0, s32 *, 0x258) = arg0;
    }
    return 1;
}
