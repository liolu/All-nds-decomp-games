/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02007f80(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x2B0) - M2C_FIELD(arg0, u8 *, 0x2BF);
}
