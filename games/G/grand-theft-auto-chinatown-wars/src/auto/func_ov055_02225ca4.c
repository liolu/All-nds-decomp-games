/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov055_02225ca4(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x54) != 0) {
        M2C_FIELD(arg0, u8 *, 0x54) = 0U;
        return 1;
    }
    return 0;
}
