/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020f4514(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        M2C_FIELD(arg0, s32 *, 0x580) = 0xCCD;
        M2C_FIELD(arg0, u32 *, 0x584) = (u32) (0xCCDU >> 2);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x580) = 0x1000;
    M2C_FIELD(arg0, u32 *, 0x584) = 0x1000U;
}
