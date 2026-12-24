/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern s32 data_021721b8;

void func_0200e388(void *arg0) {
    data_021721b8               = 0x10008 | (data_021721b8 & 0xFFF0FFF0);
    M2C_FIELD(arg0, s8 *, 0xCF) = 0;
}
