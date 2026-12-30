#include "m2c.h"

s32 Texture_RoundUpWidth(s32 width) {
    if (width <= 8) {
        return 8;
    }
    if (width <= 0x10) {
        return 0x10;
    }
    if (width <= 0x20) {
        return 0x20;
    }
    if (width <= 0x40) {
        return 0x40;
    }
    if (width <= 0x80) {
        return 0x80;
    }
    if (width <= 0x100) {
        return 0x100;
    }
    if (width <= 0x200) {
        return 0x200;
    }
    if (width <= 0x400) {
        return 0x400;
    }
    return 0;
}
