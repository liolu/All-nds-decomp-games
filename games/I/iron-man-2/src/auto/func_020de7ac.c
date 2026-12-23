/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020de7ac(void *arg0) {
    s32 temp_r1;
    s32 temp_r1_2;

    temp_r1                      = M2C_FIELD(arg0, s32 *, 0x14) + 1;
    M2C_FIELD(arg0, s32 *, 0x14) = temp_r1;
    if (temp_r1 >= 4) {
        M2C_FIELD(arg0, s32 *, 0x14) = 0;
    }
    temp_r1_2 = M2C_FIELD(arg0, s32 *, 0x14);
    switch (temp_r1_2) {
        case 0:
            M2C_FIELD(arg0, s32 *, 0xC) = 0x1C;
            return;
        case 1:
            M2C_FIELD(arg0, s32 *, 0xC) = 0x1B;
            return;
        case 2:
            M2C_FIELD(arg0, s32 *, 0xC) = 0x1A;
        /* fallthrough */
        default:
        case 3:
            return;
    }
}
