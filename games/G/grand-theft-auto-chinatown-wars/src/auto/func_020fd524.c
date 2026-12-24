/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020fd524(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x38) - M2C_FIELD(arg0, s32 *, 0x2C);
}
