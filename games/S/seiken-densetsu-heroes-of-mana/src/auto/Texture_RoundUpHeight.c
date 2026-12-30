#include "m2c.h"

s32 Texture_RoundUpHeight(s32 height) {
    if (height <= 8) {
        return 8;
    }
    if (height <= 0x10) {
        return 0x10;
    }
    if (height <= 0x20) {
        return 0x20;
    }
    if (height <= 0x40) {
        return 0x40;
    }
    if (height <= 0x80) {
        return 0x80;
    }
    if (height <= 0x100) {
        return 0x100;
    }
    if (height <= 0x200) {
        return 0x200;
    }
    if (height <= 0x400) {
        return 0x400;
    }
    return 0;
}
