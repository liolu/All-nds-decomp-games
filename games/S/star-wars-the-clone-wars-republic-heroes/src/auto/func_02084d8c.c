/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_02084d8c(void *arg0, s16 arg1) {
    M2C_FIELD((M2C_FIELD(arg0, s32 *, 4) + (M2C_FIELD(arg0, u16 *, 0x18) * 4)), s16 *, 0x12) = arg1;
}
