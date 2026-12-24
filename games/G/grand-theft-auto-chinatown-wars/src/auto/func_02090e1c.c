/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02090e1c(s32 arg0, void *arg1) {
    u8 temp_r4;
    u8 temp_r4_2;

    temp_r4 = M2C_FIELD(arg1, u8 *, 0xB);
    if (temp_r4 != 0xFF) {
        M2C_FIELD((arg0 + (0x18 * temp_r4)), u8 *, 0xA) = (u8) M2C_FIELD(arg1, u8 *, 0xA);
    }
    temp_r4_2 = M2C_FIELD(arg1, u8 *, 0xA);
    if (temp_r4_2 != 0xFF) {
        M2C_FIELD((arg0 + (0x18 * temp_r4_2)), u8 *, 0xB) = (u8) M2C_FIELD(arg1, u8 *, 0xB);
    }
    M2C_FIELD(arg1, u8 *, 0xB) = 0xFFU;
    M2C_FIELD(arg1, u8 *, 0xA) = 0xFFU;
}
