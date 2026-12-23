/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020106e8(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s32 *, 0x3C) = (s32) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0x40) = (s32) M2C_FIELD(arg1, s32 *, 4);
}
