#include "m2c.h"

s32 WorldMap_TexSizeSToGx(s32 width) {
    if (width == 0x8) {
        return 0;
    }
    if (width == 0x10) {
        return 1;
    }
    if (width == 0x20) {
        return 2;
    }
    if (width == 0x40) {
        return 3;
    }
    if (width == 0x80) {
        return 4;
    }
    if (width == 0x100) {
        return 5;
    }
    if (width == 0x200) {
        return 6;
    }
    return 7;
}
