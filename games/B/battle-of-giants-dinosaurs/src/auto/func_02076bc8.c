/* compiler: 2.0/sp1p5 -O4,s -thumb */
#include "m2c.h"

extern M2C_UNK data_020b8434;

void func_02076bc8(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b8434;
    M2C_FIELD(arg0, s32 *, 4)      = arg3;
    M2C_FIELD(arg0, s32 *, 8)      = arg1;
    M2C_FIELD(arg0, s32 *, 0xC)    = arg2;
}
