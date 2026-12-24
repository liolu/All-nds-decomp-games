/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern s32 data_027e02cc;

void func_ov153_02234fac(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x34) = (s32) data_027e02cc;
    M2C_FIELD(arg0, s32 *, 0x38) = 1;
}
