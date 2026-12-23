/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern s32 data_027e00c4;

void func_0203107c(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x5C) = (s32) data_027e00c4;
    M2C_FIELD(arg0, s8 *, 0x60)  = 0;
    M2C_FIELD(arg0, s8 *, 0x61)  = 0;
}
