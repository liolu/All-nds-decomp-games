#include "m2c.h"

s32 func_02067ba8(void *arg0) {
    u16 temp_r0;
    u16 temp_r0_2;

    temp_r0   = M2C_FIELD(arg0, u8 *, 6) + (M2C_FIELD(arg0, u8 *, 4) + M2C_FIELD(arg0, u8 *, 5));
    temp_r0_2 = temp_r0;
    if ((u32) temp_r0 >= 0x24EU) {
        return 4;
    }
    if ((u32) temp_r0_2 >= 0x1F4U) {
        return 3;
    }
    if ((u32) temp_r0_2 >= 0x190U) {
        return 2;
    }
    if ((u32) temp_r0_2 >= 0x12CU) {
        return 1;
    }
    return 0;
}
