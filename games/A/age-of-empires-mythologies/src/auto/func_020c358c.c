/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020c358c(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x40) != 0) {
        M2C_FIELD(arg0, s32 *, 0x50) = 0;
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x50) = -7;
}
