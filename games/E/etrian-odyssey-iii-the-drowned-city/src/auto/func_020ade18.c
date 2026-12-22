/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0202d744();                /* extern */
s32 func_0202d768();                /* extern */
void *func_020a9c68();                              /* extern */

void func_020ade18(void) {
    void *temp_r0;

    temp_r0 = func_020a9c68();
    if (M2C_FIELD(temp_r0, s32 *, 0x2B4) != 0) {
        return;
    }
    if (M2C_FIELD(temp_r0, s32 *, 0x24) == 6) {
        if (func_0202d744(0, 0x100) != 0) {
            M2C_FIELD(temp_r0, s32 *, 0xB8) = 1;
        } else if (func_0202d744(0, 0x200) != 0) {
            M2C_FIELD(temp_r0, s32 *, 0xB8) = 2;
        }
    }
    if ((M2C_FIELD(temp_r0, s32 *, 0xB8) == 1) && (func_0202d768(0, 0x100) != 0)) {
        M2C_FIELD(temp_r0, s32 *, 0xB8) = 0;
    }
    if (M2C_FIELD(temp_r0, s32 *, 0xB8) != 2) {
        return;
    }
    if (func_0202d768(0, 0x200) != 0) {
        M2C_FIELD(temp_r0, s32 *, 0xB8) = 0;
    }
}
