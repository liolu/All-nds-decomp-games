/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02010e40(void *arg0) {
    u8 temp_r2;

    M2C_FIELD(arg0, s8 *, 0x45) = 1;
    if (((u32) (M2C_FIELD(arg0, u8 *, 0xC) << 0x1A) >> 0x1F) == 0) {
        M2C_FIELD(arg0, s8 *, 0x44) = (s8) (M2C_FIELD(arg0, s8 *, 0x44) + 1);
        if ((s32) M2C_FIELD(arg0, s8 *, 0x44) >= (s32) M2C_FIELD(arg0, s8 *, 5)) {
            M2C_FIELD(arg0, s8 *, 0x44) = 0;
            temp_r2                     = M2C_FIELD(arg0, u8 *, 0xC);
            if (((u32) (temp_r2 << 0x1C) >> 0x1F) == 0) {
                M2C_FIELD(arg0, u8 *, 0xC) = (u8) (0x20 | temp_r2);
            }
        }
    }
}
