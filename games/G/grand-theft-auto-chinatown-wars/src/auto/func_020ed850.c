/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_027e06f8;

void func_020ed850(void *arg0) {
    s32 temp_r3;
    void *temp_r2;

    temp_r3 = M2C_FIELD(arg0, s32 *, 0x3D0);
    if (((u32) (temp_r3 << 0x13) >> 0x1F) != 0) {
        M2C_FIELD(arg0, s32 *, 0x3D0) = (s32) (0xFFFFEFFF & temp_r3);
        temp_r2                       = *((M2C_UNK *) ((s8 *) &data_027e06f8 + (M2C_FIELD(arg0, u8 *, 0x56) * 4)));
        if (temp_r2 != NULL) {
            M2C_FIELD(temp_r2, u8 *, 0x28C) = (u8) (M2C_FIELD(temp_r2, u8 *, 0x28C) - 1);
        }
    }
}
