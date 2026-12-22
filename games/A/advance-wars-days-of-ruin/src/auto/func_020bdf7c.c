#include "m2c.h"

s32 func_020bdf7c(s32 arg0, s32 arg1) {
    if ((arg0 >= 0xA0) && (arg0 <= 0xC0) && (arg1 >= 0) && (arg1 <= 0x10)) {
        return 1;
    }
    return 0;
}
