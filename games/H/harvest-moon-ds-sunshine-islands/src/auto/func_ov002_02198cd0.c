#include "m2c.h"

s32 func_ov002_02198cd0(s32 arg0) {
    if (arg0 < 8) {
        return 0;
    }
    if (arg0 < 0x10) {
        return 1;
    }
    if (arg0 < 0x13) {
        return 2;
    }
    return 3;
}
