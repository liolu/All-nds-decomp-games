/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020274ac(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 4) - (M2C_FIELD(arg0, s32 *, 0xC) - M2C_FIELD(arg0, s32 *, 8));
}
