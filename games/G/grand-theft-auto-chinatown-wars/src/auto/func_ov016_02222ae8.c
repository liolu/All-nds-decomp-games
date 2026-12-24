/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov016_02222ae8(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x68) != 0) {
        return 0;
    }
    M2C_FIELD(arg0, u8 *, 0x68) = 1U;
    return 1;
}
