#include "m2c.h"

s32 func_0205906c(s32 arg0, u32 arg1) {
    if (arg1 > 0xE800U) {
        return 2;
    }
    if (arg1 > 0xC800U) {
        return 0xA;
    }
    if (arg1 > 0xB800U) {
        return 8;
    }
    if (arg1 > 0x8800U) {
        return 9;
    }
    if (arg1 > 0x7800U) {
        return 1;
    }
    if (arg1 > 0x4800U) {
        return 5;
    }
    if (arg1 > 0x3800U) {
        return 4;
    }
    if (arg1 > 0x800U) {
        return 6;
    }
    return 2;
}
