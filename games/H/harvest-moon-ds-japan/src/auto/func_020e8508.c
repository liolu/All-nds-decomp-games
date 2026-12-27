/* compiler: 1.2/base */
#include "m2c.h"

void func_020e8508(void *arg0) {
    s32 *temp_r1;
    s32 *temp_r1_2;
    s32 *temp_r2;
    s32 temp_r3;

    temp_r1 = M2C_FIELD(arg0, s32 **, 0x44);
    temp_r3 = *temp_r1;
    if (((u32) (temp_r3 << 0x1F) >> 0x1F) == 0) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x40) != 0xAE) {
        return;
    }
    if (((u32) (temp_r3 << 0x1E) >> 0x1F) != 0) {
        *temp_r1 = temp_r3 & ~0xF8;
    } else {
        *temp_r1 = (temp_r3 & ~0xF8) | (((((u32) (temp_r3 << 0x18) >> 0x1B) + 1) & 0x1F) * 8);
    }
    temp_r2 = M2C_FIELD(arg0, s32 **, 0x44);
    *temp_r2 &= ~2;
    temp_r1_2 = M2C_FIELD(arg0, s32 **, 0x44);
    *temp_r1_2 &= ~4;
}
