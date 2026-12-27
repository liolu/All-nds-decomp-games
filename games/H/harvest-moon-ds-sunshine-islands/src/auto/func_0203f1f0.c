#include "m2c.h"

s32 func_0203f1f0(s32 arg0, s32 arg1) {
    if ((arg1 >= 1) && (arg1 < 0x22)) {
        return 1;
    }
    if ((arg1 >= 0x89) && (arg1 <= 0xA0)) {
        return 1;
    }
    if ((arg1 >= 0xC6) && (arg1 <= 0xD3)) {
        return 1;
    }
    if ((arg1 >= 0xD4) && (arg1 <= 0xD6)) {
        return 1;
    }
    return 0;
}
