/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

u8 func_020b982c(void *arg0) {
    return M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x64) * 0x21)), u8 *, 0x1E);
}
