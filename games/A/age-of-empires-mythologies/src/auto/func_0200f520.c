/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0200f520(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        M2C_FIELD(arg0, s32 *, 0x28) = 3;
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
}
