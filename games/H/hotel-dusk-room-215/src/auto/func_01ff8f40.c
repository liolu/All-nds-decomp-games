#include "m2c.h"

s32 func_01ff8f40(s32 arg0) {
    if (arg0 < 0x30) {
        return 0;
    }
    if (arg0 <= 0x39) {
        return 1;
    }
    return 0;
}
