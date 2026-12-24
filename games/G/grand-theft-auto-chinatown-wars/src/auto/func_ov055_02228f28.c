/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov055_02228f28(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        M2C_FIELD(arg0, s32 *, 0x98) = (s32) (0x40000 | M2C_FIELD(arg0, s32 *, 0x98));
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x98) = (s32) (0xFFFBFFFF & M2C_FIELD(arg0, s32 *, 0x98));
}
