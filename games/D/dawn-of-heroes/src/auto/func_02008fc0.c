/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02008fc0(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, u16 *, 0) == 0) {
        M2C_FIELD(arg0, u16 *, 0) = 1U;
    }
    M2C_FIELD(arg0, s32 *, 4) = arg1;
}
