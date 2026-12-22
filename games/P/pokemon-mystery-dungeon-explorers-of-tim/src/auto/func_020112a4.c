#include "m2c.h"

s32 func_020112a4(u32 arg0) {
    if (arg0 == 0) {
        return 0;
    }
    if (arg0 == 0x1D3) {
        return 0;
    }
    if (arg0 == 0x1D4) {
        return 0;
    }
    if (arg0 == 0x160) {
        return 0;
    }
    if ((arg0 >= 0x163U) && (arg0 < 0x168U)) {
        return 0;
    }
    if ((arg0 > 0x168U) && (arg0 < 0x18AU)) {
        return 0;
    }
    if ((arg0 > 0x18AU) && (arg0 <= 0x1ADU)) {
        return 0;
    }
    if (arg0 >= 0x21FU) {
        return 0;
    }
    return 1;
}
