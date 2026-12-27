#include "m2c.h"

s32 func_0203bda4(s32 arg0) {
    if (arg0 == 0) {
        return 1;
    }
    return M2C_FIELD((arg0 + (4 - (arg0 & 3))), s32 *, 0x10);
}
