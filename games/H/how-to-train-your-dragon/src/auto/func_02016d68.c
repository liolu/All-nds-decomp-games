/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02016d68(void *arg0) {
    return M2C_FIELD(arg0, u16 *, 0x18) << M2C_FIELD(arg0, s32 *, 0x50);
}
