#include "m2c.h"

s32 func_02090e78(s32 arg0) {
    if (arg0 == -1) {
        return 0;
    }
    if (arg0 <= 7) {
        return 1;
    }
    if (arg0 < 0x28) {
        return 2;
    }
    if (arg0 < 0x14E) {
        return 3;
    }
    if (arg0 < 0x198) {
        return 4;
    }
    if (arg0 < 0x1B2) {
        return 5;
    }
    return 6;
}
