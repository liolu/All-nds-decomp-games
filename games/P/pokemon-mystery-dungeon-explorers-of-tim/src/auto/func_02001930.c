#include "m2c.h"

s32 func_02001930(u32 arg0, u32 arg1, u32 arg2, u32 arg3) {
    if (arg0 < arg2) {
        return 1;
    }
    if (arg0 > arg2) {
        return 0;
    }
    if (arg1 < arg3) {
        return 1;
    }
    return 0;
}
