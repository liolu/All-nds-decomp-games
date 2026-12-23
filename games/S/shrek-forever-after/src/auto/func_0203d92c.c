/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_0203d92c(void *arg0, s32 arg1, s32 arg2) {
    if (arg1 != 0) {
        M2C_FIELD(arg0, s32 *, 8) = arg1;
    }
    if (arg2 != 0) {
        M2C_FIELD(arg0, s32 *, 0x18) = arg2;
    }
}
