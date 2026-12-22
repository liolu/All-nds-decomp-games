/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0202d744();                /* extern */
s32 func_0202d768();                /* extern */
void *func_020a5e38();                              /* extern */

void func_020a8ed8(void) {
    void *temp_r0;

    temp_r0 = func_020a5e38();
    if (M2C_FIELD(temp_r0, s32 *, 0x4A8) == 0xA) {
        if (func_0202d744(0, 0x100) != 0) {
            M2C_FIELD(temp_r0, s32 *, 0x4DC) = 1;
        } else if (func_0202d744(0, 0x200) != 0) {
            M2C_FIELD(temp_r0, s32 *, 0x4DC) = 2;
        }
    }
    if ((M2C_FIELD(temp_r0, s32 *, 0x4DC) == 1) && (func_0202d768(0, 0x100) != 0)) {
        M2C_FIELD(temp_r0, s32 *, 0x4DC) = 0;
    }
    if (M2C_FIELD(temp_r0, s32 *, 0x4DC) != 2) {
        return;
    }
    if (func_0202d768(0, 0x200) != 0) {
        M2C_FIELD(temp_r0, s32 *, 0x4DC) = 0;
    }
}
