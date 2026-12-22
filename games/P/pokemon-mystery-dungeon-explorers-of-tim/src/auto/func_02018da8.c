#include "m2c.h"

s32 func_02018da8(u32 arg0) {
    if (arg0 == 0) {
        return -1;
    }
    if ((arg0 >= 0x61U) && (arg0 <= 0x66U)) {
        return arg0 - 0x57;
    }
    if ((arg0 >= 0x41U) && (arg0 <= 0x46U)) {
        return arg0 - 0x37;
    }
    if ((arg0 >= 0x30U) && (arg0 <= 0x39U)) {
        return arg0 - 0x30;
    }
    return 0;
}
