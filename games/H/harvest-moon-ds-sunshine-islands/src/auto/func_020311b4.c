#include "m2c.h"

s32 func_020311b4(void *arg0, s32 arg1) {
    if (arg1 == -1) {
        return M2C_FIELD(arg0, s32 *, 0x34);
    }
    return M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 0x18);
}
