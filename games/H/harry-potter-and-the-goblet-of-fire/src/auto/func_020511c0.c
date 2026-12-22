/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

s32 func_020511c0(void *arg0, s32 arg1) {
    if ((arg1 >= 0) && (arg1 < (s32) M2C_FIELD(arg0, s32 *, 0x38))) {
        return M2C_FIELD(arg0, s32 *, 0x3C) + (arg1 * 0x18);
    }
    return 0;
}
