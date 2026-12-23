/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0202d538(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x134) = arg1;
    M2C_FIELD(arg0, s32 *, 0x138) = arg2;
    M2C_FIELD(arg0, s32 *, 0x130) = 0;
    if (M2C_FIELD(arg0, s32 *, 0x134) == 1) {
        M2C_FIELD(arg0, s32 *, 0x130) = 1;
    }
}
