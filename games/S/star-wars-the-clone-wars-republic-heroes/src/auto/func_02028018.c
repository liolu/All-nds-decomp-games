/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_02028018(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s8 *, 0xCC)   = 1;
    M2C_FIELD(arg0, s32 *, 0xE8)  = (s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0xDC), s32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x128) = arg1;
    M2C_FIELD(arg0, s32 *, 0x12C) = arg1;
}
