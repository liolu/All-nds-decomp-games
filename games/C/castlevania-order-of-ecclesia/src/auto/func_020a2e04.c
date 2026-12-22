#include "m2c.h"

s16 func_020332e0();                         /* extern */
s16 func_02033320();                /* extern */

void func_020a2e04(void *arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3) {
    s32 temp_r4;

    temp_r4 = (arg1 * 0x14) + M2C_FIELD(arg0, s32 *, 0x158);
    if (M2C_FIELD(temp_r4, u8 *, 0x13) != 0) {
        return;
    }
    M2C_FIELD(temp_r4, s16 *, 0)    = func_02033320(arg2, arg3);
    M2C_FIELD(temp_r4, s32 *, 4)    = 0x1000;
    M2C_FIELD(temp_r4, s32 *, 8)    = (s32) (func_02033320(0x60, 0x80) << 0xC);
    M2C_FIELD(temp_r4, s16 *, 0x10) = func_020332e0(0x10000);
    if ((s32) func_020332e0(0x3E8) < 0x258) {
        M2C_FIELD(temp_r4, s8 *, 0x12) = 1;
    } else {
        M2C_FIELD(temp_r4, s8 *, 0x12) = 0;
        M2C_FIELD(temp_r4, s32 *, 0xC) = (s32) func_02033320(0x800, 0x1800);
    }
    M2C_FIELD(temp_r4, u8 *, 0x13) = 1U;
}
