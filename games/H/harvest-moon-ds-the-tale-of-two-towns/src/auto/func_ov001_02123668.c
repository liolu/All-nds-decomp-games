/* compiler: dsi/1.2 */
#include "m2c.h"

void *func_ov001_021235e8();                 /* extern */
s32 func_ov001_02123618();                          /* extern */

void func_ov001_02123668(M2C_UNK arg0) {
    u8 temp_r2;
    void *temp_r0;

    if (func_ov001_02123618() == 0) {
        return;
    }
    temp_r0 = func_ov001_021235e8(arg0);
    if (temp_r0 == NULL) {
        return;
    }
    temp_r2 = M2C_FIELD(temp_r0, u8 *, 1);
    M2C_FIELD(temp_r0, u8 *, 1) =
        (u8) ((temp_r2 & ~0x3C) | ((u32) ((u8) (((u32) (temp_r2 << 0x1A) >> 0x1C) + 1) << 0x1C) >> 0x1A));
}
