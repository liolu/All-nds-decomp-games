/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_02068858(void *arg0, s32 arg1) {
    if ((arg1 >= 0) && (arg1 < 8) && (M2C_FIELD(arg0, s32 *, 0xC0) & (1 << arg1))) {
        return M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 0xA0);
    }
    return 0;
}
