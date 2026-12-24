#include "m2c.h"

s32 func_020304c8(s32 arg0, s32 arg1) {
    if (M2C_FIELD(((arg1 * 0x30) + arg0), s16 *, 0x2C) != 0) {
        return 1;
    }
    return 0;
}
