#include "m2c.h"

s32 func_02046d48(s32 arg0, s32 arg1) {
    if (M2C_FIELD(((arg1 * 0xC) + arg0), u8 *, 0x9B2C) != 0) {
        return 1;
    }
    return 0;
}
