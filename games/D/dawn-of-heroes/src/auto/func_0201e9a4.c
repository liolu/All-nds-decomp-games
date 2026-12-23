/* compiler: 2.0/sp1p6 -O4,s -thumb */
#include "m2c.h"

void func_0201e9a4(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x114)   = 0;
    M2C_FIELD(arg0, void **, 0x110) = (void *) (arg0 + 0x10);
    M2C_FIELD(arg0, s32 *, 0x120)   = 0;
    M2C_FIELD(arg0, s32 *, 0x11C)   = (s32) M2C_FIELD(arg0, s32 *, 0x120);
    M2C_FIELD(arg0, s32 *, 0x118)   = (s32) M2C_FIELD(arg0, s32 *, 0x11C);
    M2C_FIELD(arg0, s32 *, 0x124)   = 0;
    M2C_FIELD(arg0, s32 *, 0x128)   = 0;
}
