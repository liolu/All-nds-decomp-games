/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02037208(void *arg0) {
    u16 temp_r1;
    u16 temp_r2;
    u32 temp_r4;

    temp_r1 = M2C_FIELD(arg0, u16 *, 0xEC4);
    temp_r4 = (u32) (temp_r1 << 0x1C) >> 0x1C;
    if (temp_r4 != 0) {
        M2C_FIELD(arg0, u16 *, 0xEC4) = (u16) ((temp_r1 & ~0xF) | (0xF & (u16) (temp_r4 - 1)));
        temp_r2                       = M2C_FIELD(arg0, u16 *, 0xEC4);
        if (((u32) (temp_r2 << 0x1C) >> 0x1C) == 0) {
            M2C_FIELD(arg0, u16 *, 0xEC4) = (u16) (temp_r2 & ~0x30);
        }
    }
}
