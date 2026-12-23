/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_ov000_01ffb398();                        /* extern */

void func_ov000_01ffb3d8(s32 arg0, s32 arg1, void *arg2) {
    void *temp_r0;

    if (arg2 == NULL) {
        return;
    }
    temp_r0                   = func_ov000_01ffb398();
    M2C_FIELD(arg2, s32 *, 0) = (s32) M2C_FIELD(temp_r0, u16 *, 2);
    M2C_FIELD(arg2, s32 *, 4) = (s32) (M2C_FIELD(temp_r0, u16 *, 2) + ((u32) (M2C_FIELD(temp_r0, u16 *, 6) << 0x11) >> 0x11));
    M2C_FIELD(arg2, s32 *, 8) = (s32) M2C_FIELD(temp_r0, u16 *, 0);
    M2C_FIELD(arg2, s32 *, 0xC) =
        (s32) (M2C_FIELD(temp_r0, u16 *, 0) + ((u32) (M2C_FIELD(temp_r0, u16 *, 4) << 0x11) >> 0x11));
}
