/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_020b9820(void *arg0, s8 arg1) {
    M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x64) * 0x21)), s8 *, 0x1E) = arg1;
}
