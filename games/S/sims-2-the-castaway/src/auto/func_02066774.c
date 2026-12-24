#include "m2c.h"

s32 func_02066774(s32 arg0, s32 arg1) {
    if ((arg1 > -1) && (arg1 < 4)) {
        return M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 0xF0);
    }
    return 0;
}
