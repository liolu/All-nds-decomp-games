/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov086_02227744(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        M2C_FIELD(arg0, s32 *, 0x98) = (s32) (0x100000 | M2C_FIELD(arg0, s32 *, 0x98));
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x98) = (s32) (0xFFEFFFFF & M2C_FIELD(arg0, s32 *, 0x98));
}
