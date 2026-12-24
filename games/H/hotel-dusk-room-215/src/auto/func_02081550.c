#include "m2c.h"

s32 func_02081550(s32 arg0, s32 arg1) {
    if (M2C_FIELD((arg0 + (arg1 * 0x10)), u8 *, 0x19C) == 0) {
        return 1;
    }
    return 0;
}
