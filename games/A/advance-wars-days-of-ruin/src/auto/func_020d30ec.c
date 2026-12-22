#include "m2c.h"

extern s32 *data_027e0058;

void func_020d30ec(s32 arg0) {
    s32 temp_r1;
    u8 temp_r0;

    temp_r1 = (arg0 * 0x8C) + (*data_027e0058 + 0x67A4);
    temp_r0 = M2C_FIELD(temp_r1, u8 *, 0x31);
    if ((u32) temp_r0 < 0xFFU) {
        M2C_FIELD(temp_r1, u8 *, 0x31) = (u8) (temp_r0 + 1);
    }
}
