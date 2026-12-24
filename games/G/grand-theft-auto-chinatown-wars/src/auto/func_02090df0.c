/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02090df0(s32 arg0, u8 arg1, s8 arg2) {
    u8 temp_r4;
    void *temp_r5;
    void *temp_r6;

    temp_r6                       = arg0 + (arg1 * 0x18);
    temp_r5                       = arg0 + (arg2 * 0x18);
    M2C_FIELD(temp_r6, u8 *, 0xB) = (u8) M2C_FIELD(temp_r5, u8 *, 0xB);
    M2C_FIELD(temp_r6, s8 *, 0xA) = arg2;
    M2C_FIELD(temp_r5, u8 *, 0xB) = arg1;
    temp_r4                       = M2C_FIELD(temp_r6, u8 *, 0xB);
    if (temp_r4 != 0xFF) {
        M2C_FIELD((arg0 + (temp_r4 * 0x18)), u8 *, 0xA) = arg1;
    }
}
