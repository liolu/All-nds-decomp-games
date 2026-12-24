#include "m2c.h"

s32 func_02059df4(s32 arg0) {
    if (arg0 <= 4) {
        return 3;
    }
    if ((arg0 >= 5) && (arg0 <= 9)) {
        return 0;
    }
    if ((arg0 >= 0xA) && (arg0 <= 0xF)) {
        return 1;
    }
    if ((arg0 >= 0x10) && (arg0 <= 0x11)) {
        return 2;
    }
    if (arg0 >= 0x12) {
        return 3;
    }
    return -1;
}
