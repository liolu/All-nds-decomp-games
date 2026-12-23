/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020b3e0c(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x94) != 0) {
        M2C_FIELD(arg0, s8 *, 0x90) = 1;
    }
    M2C_FIELD(arg0, s32 *, 0x94) = 0x10;
}
