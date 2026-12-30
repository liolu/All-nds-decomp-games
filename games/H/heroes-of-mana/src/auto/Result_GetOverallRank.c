#include "m2c.h"

s32 Result_GetOverallRank(s32 totalPoints) {
    if (totalPoints < 0x32) {
        return 5;
    }
    if (totalPoints < 0x3C) {
        return 4;
    }
    if (totalPoints < 0x46) {
        return 3;
    }
    if (totalPoints < 0x50) {
        return 2;
    }
    if (totalPoints < 0x64) {
        return 1;
    }
    return 0;
}
