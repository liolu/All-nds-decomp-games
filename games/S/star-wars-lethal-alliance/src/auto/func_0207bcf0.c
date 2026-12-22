#include "m2c.h"

s32 func_0207bcf0(s32 arg0, s32 arg1) {
    if (M2C_FIELD((arg0 + (arg1 * 2)), u16 *, 0x10) != 0) {
        return 1;
    }
    return 0;
}
