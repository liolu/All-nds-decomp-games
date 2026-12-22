/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0202d744();                /* extern */
s32 func_0202d768();                /* extern */
void *func_0206f7ac();                              /* extern */
void *func_02070604();                              /* extern */

void func_020716ac(void) {
    s32 var_r1;
    void *var_r0;

    if (M2C_FIELD(func_02070604(), s32 *, 0x48C) == 6) {
        if (func_0202d744(0, 0x100) != 0) {
            var_r0 = func_0206f7ac();
            var_r1 = 1;
            goto block_5;
        }
        if (func_0202d744(0, 0x200) != 0) {
            var_r0 = func_0206f7ac();
            var_r1 = 2;
        block_5:
            M2C_FIELD(var_r0, s32 *, 0x25C) = var_r1;
        }
    }
    if ((M2C_FIELD(func_0206f7ac(), s32 *, 0x25C) == 1) && (func_0202d768(0, 0x100) != 0)) {
        M2C_FIELD(func_0206f7ac(), s32 *, 0x25C) = 0;
    }
    if (M2C_FIELD(func_0206f7ac(), s32 *, 0x25C) != 2) {
        return;
    }
    if (func_0202d768(0, 0x200) == 0) {
        return;
    }
    M2C_FIELD(func_0206f7ac(), s32 *, 0x25C) = 0;
}
