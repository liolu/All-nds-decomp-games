/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020ceec8(void *arg0, s32 arg1) {
    if ((arg1 >= 0) && (arg1 < (s32) M2C_FIELD(arg0, s32 *, 0))) {
        return M2C_FIELD(arg0, s32 *, 0x1C) + (arg1 << 6);
    }
    return 0;
}
