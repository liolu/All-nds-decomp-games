#include "m2c.h"

s32 WorldMap_TexSizeTToGx(s32 height) {
    if (height == 0x8) {
        return 0;
    }
    if (height == 0x10) {
        return 1;
    }
    if (height == 0x20) {
        return 2;
    }
    if (height == 0x40) {
        return 3;
    }
    if (height == 0x80) {
        return 4;
    }
    if (height == 0x100) {
        return 5;
    }
    if (height == 0x200) {
        return 6;
    }
    return 7;
}
