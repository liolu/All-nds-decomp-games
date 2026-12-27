#include "m2c.h"

s32 func_020aa28c(s32 arg0, s32 arg1) {
    if (!(M2C_FIELD(M2C_FIELD((arg0 + (arg1 * 4)), void **, 0x14), u8 *, 0x20) & 2)) {
        return 1;
    }
    return 0;
}
