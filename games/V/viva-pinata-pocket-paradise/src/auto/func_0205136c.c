/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0205136c(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0xC)  = (s32) M2C_FIELD(arg0, s32 *, 0x10);
    M2C_FIELD(arg0, s32 *, 0x10) = arg1;
}
