/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov001_020668e0();                    /* extern */
s32 func_ov001_0206698c();              /* extern */

void func_ov001_0206d61c(void *arg0, s32 arg1) {
    s32 temp_r0;
    void *temp_r1;

    temp_r0 = func_ov001_0206698c(arg1, 4);
    if (temp_r0 < 0) {
        return;
    }
    temp_r1 = arg1 + (temp_r0 * 3);
    M2C_FIELD(arg0, s16 *, 0x1A) =
        (s16) (func_ov001_020668e0(M2C_FIELD(temp_r1, u8 *, 1), M2C_FIELD(temp_r1, u8 *, 2)) * 0x3C);
    M2C_FIELD(arg0, s8 *, 0x1C) = (s8) temp_r0;
}
