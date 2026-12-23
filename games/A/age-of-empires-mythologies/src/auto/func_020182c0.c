/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern u8 data_0215c150;

void func_020182c0(void *arg0) {
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s16 *, 4) = (s16) data_0215c150;
}
