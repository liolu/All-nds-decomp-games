/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02039e28(s32 arg0, s32 arg1, s32 arg2) {
    if (arg2 < 2) {
        return M2C_FIELD((arg0 + ((arg1 - 1) * 8) + (arg2 * 4)), s32 *, 0xAC);
    }
    return M2C_FIELD((arg0 + ((arg1 - 1) * 4)), s32 *, 0xDC);
}
