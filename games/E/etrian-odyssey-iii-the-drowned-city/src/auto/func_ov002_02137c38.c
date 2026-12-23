/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_020021c0();                    /* extern */
void *func_ov002_021432e0();                        /* extern */

void func_ov002_02137c38(void) {
    void *temp_r0;

    temp_r0                         = func_ov002_021432e0();
    M2C_FIELD(temp_r0, s32 *, 0x5C) = 0;
    M2C_FIELD(temp_r0, s16 *, 0x48) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x3C) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x40) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x44) = 0;
    M2C_FIELD(temp_r0, s8 *, 0x4A)  = 0;
    M2C_FIELD(temp_r0, s8 *, 0x4B)  = 0;
    M2C_FIELD(temp_r0, s32 *, 0x4C) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x50) = func_020021c0(0x5A, 0x7E90);
    M2C_FIELD(temp_r0, s32 *, 0x54) = func_020021c0(-0x2000, 0x7E90);
    M2C_FIELD(temp_r0, s32 *, 0x58) = func_020021c0(-0x1000, 0x7E90);
    M2C_FIELD(temp_r0, s32 *, 0x34) = 1;
}
