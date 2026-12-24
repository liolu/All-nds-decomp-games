#include "m2c.h"

s16 func_02097bb4(s16 arg0, s32 arg1, s32 arg2) {
    if (arg1 < 0) {
        return arg0;
    }
    if (arg1 >= 0x2F) {
        return arg0;
    }
    if (arg2 < 0) {
        return arg0;
    }
    if (arg2 >= 0x12) {
        return arg0;
    }
    return M2C_FIELD(((arg1 * 0x24) + arg0 + (arg2 * 2)), s16 *, 0x176);
}
