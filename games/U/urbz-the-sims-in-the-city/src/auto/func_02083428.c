/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02032f74();                             /* extern */

void func_02083428(void *arg0, void *arg1) {
    s32 temp_r0;
    s32 temp_r2;
    s32 temp_r4;
    u8 temp_r2_2;
    u8 temp_r3;
    u8 temp_r3_2;
    u8 temp_r3_3;

    temp_r4                      = func_02032f74(0x2D18);
    temp_r0                      = func_02032f74(0x2D17);
    M2C_FIELD(arg1, s32 *, 0)    = temp_r4;
    M2C_FIELD(arg1, s32 *, 4)    = temp_r0;
    M2C_FIELD(arg1, s32 *, 8)    = (s32) (temp_r4 + 0x1E);
    M2C_FIELD(arg1, s32 *, 0x14) = (s32) (temp_r4 + 0xC + (M2C_FIELD(arg0, u8 *, 3) << 5));
    M2C_FIELD(arg1, s32 *, 0x28) = (s32) (temp_r4 + 0x16 + (M2C_FIELD(arg0, u8 *, 9) << 5));
    temp_r3                      = M2C_FIELD(arg0, u8 *, 5);
    if ((u32) temp_r3 < 0x10U) {
        M2C_FIELD(arg1, s32 *, 0x18) = (s32) (temp_r0 + 2 + (temp_r3 << 5));
    } else {
        M2C_FIELD(arg1, s32 *, 0x18) = (s32) (temp_r0 + 8 + ((temp_r3 - 0x10) << 5));
    }
    temp_r3_2 = M2C_FIELD(arg0, u8 *, 6);
    if ((u32) temp_r3_2 < 0x10U) {
        M2C_FIELD(arg1, s32 *, 0x1C) = (s32) (temp_r0 + 0x10 + (temp_r3_2 << 5));
    } else {
        M2C_FIELD(arg1, s32 *, 0x1C) = (s32) (temp_r0 + 0x18 + ((temp_r3_2 - 0x10) << 5));
    }
    temp_r3_3 = M2C_FIELD(arg0, u8 *, 7);
    if ((u32) temp_r3_3 < 0x10U) {
        M2C_FIELD(arg1, s32 *, 0x20) = (s32) (temp_r0 + 0x10 + (temp_r3_3 << 5));
    } else {
        M2C_FIELD(arg1, s32 *, 0x20) = (s32) (temp_r0 + 0x18 + ((temp_r3_3 - 0x10) << 5));
    }
    temp_r2                      = temp_r4 + 2;
    M2C_FIELD(arg1, s32 *, 0xC)  = (s32) (temp_r2 + ((M2C_FIELD(arg0, u8 *, 1) + 8) << 5));
    M2C_FIELD(arg1, s32 *, 0x10) = (s32) (temp_r2 + (M2C_FIELD(arg0, u8 *, 1) << 5));
    temp_r2_2                    = M2C_FIELD(arg0, u8 *, 8);
    if ((u32) temp_r2_2 < 0x10U) {
        M2C_FIELD(arg1, s32 *, 0x24) = (s32) (temp_r0 + 0x10 + (temp_r2_2 << 5));
        return;
    }
    M2C_FIELD(arg1, s32 *, 0x24) = (s32) (temp_r0 + 0x18 + ((temp_r2_2 - 0x10) << 5));
}
