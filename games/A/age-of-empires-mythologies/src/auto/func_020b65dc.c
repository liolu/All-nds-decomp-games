/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020b65dc(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x14) == M2C_FIELD(arg0, s32 *, 0x10)) {
        M2C_FIELD(arg0, s8 *, 5) = 1;
    }
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) + 1);
}
