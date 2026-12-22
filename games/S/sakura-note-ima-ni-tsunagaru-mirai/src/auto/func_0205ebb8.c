#include "m2c.h"

s32 func_0205ebb8(s32 arg0, s32 arg1) {
    if (arg1 < 0xC) {
        return M2C_FIELD((arg0 + (arg1 * 8)), s32 *, 0x3D8);
    }
    return 0;
}
