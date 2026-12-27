/* compiler: 1.2/base */
#include "m2c.h"

extern s32 data_021eeebc;

void func_020e6cc8(void *arg0) {
    u8 temp_r1;

    temp_r1 = M2C_FIELD((((M2C_FIELD(arg0, s32 *, 4) - 0x54) * 0xC) + data_021eeebc), u8 *, 0x5A17);
    if ((u32) temp_r1 <= 0x32U) {
        M2C_FIELD(arg0, s8 *, 0x50) = 0;
        return;
    }
    if ((u32) temp_r1 <= 0x64U) {
        M2C_FIELD(arg0, s8 *, 0x50) = 1;
        return;
    }
    if ((u32) temp_r1 <= 0x96U) {
        M2C_FIELD(arg0, s8 *, 0x50) = 2;
        return;
    }
    if ((u32) temp_r1 <= 0xC8U) {
        M2C_FIELD(arg0, s8 *, 0x50) = 3;
        return;
    }
    M2C_FIELD(arg0, s8 *, 0x50) = 4;
}
