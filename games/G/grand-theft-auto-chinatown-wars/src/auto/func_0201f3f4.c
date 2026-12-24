/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern s32 data_027e02d0;

void func_0201f3f4(void *arg0, s16 arg1) {
    M2C_FIELD(arg0, s16 *, 2) = arg1;
    M2C_FIELD(arg0, s16 *, 0) = (s16) data_027e02d0;
}
