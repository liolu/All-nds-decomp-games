/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_0200ac64(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s32 *, 0x64) = (s32) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0x68) = (s32) M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x6C) = (s32) M2C_FIELD(arg1, s32 *, 8);
    M2C_FIELD(arg0, s8 *, 0x7D)  = (s8) (8 | (M2C_FIELD(arg0, s8 *, 0x7D) & ~0x38));
}
