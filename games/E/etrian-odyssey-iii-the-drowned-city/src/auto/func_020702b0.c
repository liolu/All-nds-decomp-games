/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_0206f7ac();                              /* extern */

void func_020702b0(s32 arg0) {
    void *temp_r0;

    if (func_0206f7ac() == NULL) {
        return;
    }
    temp_r0 = func_0206f7ac();
    if (M2C_FIELD(temp_r0, s32 *, 0x290) == 0) {
        M2C_FIELD(temp_r0, s32 *, 0x248) = arg0;
        M2C_FIELD(temp_r0, s32 *, 0x25C) = 3;
    }
}
