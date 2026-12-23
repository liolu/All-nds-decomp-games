/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0200948c(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0) + (0x1C * M2C_FIELD(arg0, u16 *, 0xA));
}
