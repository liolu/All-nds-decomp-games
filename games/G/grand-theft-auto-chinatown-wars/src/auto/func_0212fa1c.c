/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0212fa1c(void *arg0, s32 arg1) {
    if (arg1 == 0) {
        return M2C_FIELD(arg0, s32 *, 4);
    }
    return *(s32 *) ((s8 *) arg1 + M2C_FIELD(arg0, u16 *, 0xA));
}
