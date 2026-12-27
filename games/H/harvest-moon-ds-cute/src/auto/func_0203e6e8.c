#include "m2c.h"

s32 func_0203e6e8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if ((arg1 >= 0x38) && (arg1 < 0x54)) {
        return 1;
    }
    if ((arg2 >= 0x38) && (arg2 < 0x54)) {
        return 2;
    }
    if ((arg3 >= 0x38) && (arg3 < 0x54)) {
        return 3;
    }
    return 4;
}
