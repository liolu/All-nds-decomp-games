#include "m2c.h"

s32 func_0209857c(s32 arg0, s32 arg1) {
    if (M2C_FIELD((arg0 + (arg1 * 4)), u8 *, 0x881) != 0) {
        return 1;
    }
    return 0;
}
