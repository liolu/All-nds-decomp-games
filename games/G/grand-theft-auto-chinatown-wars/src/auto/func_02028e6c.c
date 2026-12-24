/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02028e6c(void *arg0, s32 arg1) {
    return M2C_FIELD(arg0, s32 *, 8) + (arg1 * 3);
}
