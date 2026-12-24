/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020624cc(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x458) = 0;
    M2C_FIELD(arg0, s32 *, 0x45C) = 0;
    M2C_FIELD(arg0, s32 *, 0x460) = arg1;
    M2C_FIELD(arg0, s32 *, 0x464) = arg2;
}
