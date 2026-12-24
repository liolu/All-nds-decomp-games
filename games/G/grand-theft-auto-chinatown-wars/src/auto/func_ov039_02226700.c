/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov039_02226700(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        M2C_FIELD(arg0, s32 *, 0xDA4) = (s32) (0x20 | M2C_FIELD(arg0, s32 *, 0xDA4));
        return;
    }
    M2C_FIELD(arg0, s32 *, 0xDA4) = (s32) (M2C_FIELD(arg0, s32 *, 0xDA4) & ~0x20);
}
