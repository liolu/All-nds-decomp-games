#include "m2c.h"

s32 func_020a1944(s32 arg0) {
    if (arg0 < 0xC8) {
        return 1;
    }
    if (arg0 < 0xFA) {
        return 2;
    }
    if (arg0 < 0x12C) {
        return 3;
    }
    return 4;
}
