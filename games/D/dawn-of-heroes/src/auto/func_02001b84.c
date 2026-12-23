/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02001b84(void *arg0, s32 arg1) {
    return M2C_FIELD(arg0, s32 *, 4) + (0x12 * (arg1 * M2C_FIELD(arg0, u16 *, 2)));
}
