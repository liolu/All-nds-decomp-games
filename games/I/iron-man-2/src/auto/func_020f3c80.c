/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020f3c80(void *arg0) {
    if ((M2C_FIELD(arg0, u8 *, 4) == 0) || ((u32) M2C_FIELD(arg0, u32 *, 0x30) < 2U)) {
        return 0;
    }
    return 2;
}
