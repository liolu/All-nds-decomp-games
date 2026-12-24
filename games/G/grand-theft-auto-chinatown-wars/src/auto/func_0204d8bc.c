/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0204d8bc(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x1C4) = (s32) ((M2C_FIELD(arg0, s32 *, 0x1C4) & ~1) | (arg1 & 1));
}
