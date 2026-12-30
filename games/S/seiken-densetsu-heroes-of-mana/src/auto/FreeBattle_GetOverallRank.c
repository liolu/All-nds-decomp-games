#include "m2c.h"

s32 FreeBattle_GetOverallRank(s32 score) {
    if (score < 0x32) {
        return 5;
    }
    if (score < 0x3C) {
        return 4;
    }
    if (score < 0x46) {
        return 3;
    }
    if (score < 0x50) {
        return 2;
    }
    if (score < 0x64) {
        return 1;
    }
    return 0;
}
