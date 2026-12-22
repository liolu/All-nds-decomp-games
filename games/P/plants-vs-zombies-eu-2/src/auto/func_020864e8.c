/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02086488();                                /* extern */

s32 func_020864e8(void) {
    s32 temp_r0;

    temp_r0 = func_02086488();
    if (temp_r0 <= 0xB) {
        return 0x2C;
    }
    if (temp_r0 <= 0xC) {
        return 0x2D;
    }
    if (temp_r0 <= 0xF) {
        return 0x2F;
    }
    if (temp_r0 <= 0x12) {
        return 0x2E;
    }
    if (temp_r0 <= 0x15) {
        return 0x31;
    }
    return 0x30;
}
