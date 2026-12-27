#include "m2c.h"

s32 func_020163c0(u32 arg0) {
    if (arg0 > 0x46U) {
        return 0;
    }
    if (arg0 > 0x28U) {
        return 1;
    }
    if (arg0 > 0x14U) {
        return 2;
    }
    if (arg0 != 0) {
        return 3;
    }
    return 4;
}
