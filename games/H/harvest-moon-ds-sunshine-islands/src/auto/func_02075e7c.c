#include "m2c.h"

extern s32 data_020f57c0;

s32 func_02075e7c(s32 arg0, s32 arg1) {
    if (M2C_FIELD((data_020f57c0 + (arg1 * 4)), s32 *, 0xE1EC) != 0) {
        return 1;
    }
    return 0;
}
