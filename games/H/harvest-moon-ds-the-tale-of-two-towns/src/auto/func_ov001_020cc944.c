/* compiler: dsi/1.2 */
#include "m2c.h"

void *func_0200c0bc();                              /* extern */

s32 func_ov001_020cc944(void) {
    s8 temp_r2;
    void *temp_r0;

    temp_r0 = func_0200c0bc();
    temp_r2 = M2C_FIELD(temp_r0, s8 *, 7);
    if (((s32) temp_r2 >= 0x13) && ((s32) M2C_FIELD(temp_r0, s8 *, 8) >= 0)) {
        return 3;
    }
    if (((s32) temp_r2 >= 0x11) && ((s32) M2C_FIELD(temp_r0, s8 *, 8) >= 0)) {
        return 2;
    }
    if (((s32) temp_r2 >= 0x10) && ((s32) M2C_FIELD(temp_r0, s8 *, 8) >= 0x1E)) {
        return 2;
    }
    if (((s32) temp_r2 >= 0xA) && ((s32) M2C_FIELD(temp_r0, s8 *, 8) >= 0)) {
        return 1;
    }
    if (((s32) temp_r2 >= 7) && ((s32) M2C_FIELD(temp_r0, s8 *, 8) >= 0)) {
        return 1;
    }
    if (((s32) temp_r2 >= 4) && ((s32) M2C_FIELD(temp_r0, s8 *, 8) >= 0)) {
        return 0;
    }
    return 3;
}
