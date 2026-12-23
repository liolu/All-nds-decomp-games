/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_02071060(void *arg0, void *arg1, s32 arg2) {
    M2C_FIELD(arg1, s32 *, 4)      = -1;
    M2C_FIELD(arg1, s32 *, 0x10)   = arg2;
    M2C_FIELD(arg1, s32 *, 8)      = (s32) M2C_FIELD(arg0, s32 *, 0x34);
    M2C_FIELD(arg1, s32 *, 0xC)    = 0;
    M2C_FIELD(arg1, void **, 0)    = (void *) M2C_FIELD(arg0, void **, 0x14);
    M2C_FIELD(arg0, void **, 0x14) = arg1;
}
