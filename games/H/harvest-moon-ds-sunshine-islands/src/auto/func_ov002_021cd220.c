#include "m2c.h"

s32 func_ov002_021cd220(s32 arg0, s32 arg1) {
    if (arg1 <= 0x2C) {
        return 1;
    }
    if (arg1 <= 0x33) {
        return 2;
    }
    if (arg1 <= 0x3A) {
        return 3;
    }
    if (arg1 <= 0x41) {
        return 4;
    }
    if (arg1 <= 0x48) {
        return 5;
    }
    return 6;
}
