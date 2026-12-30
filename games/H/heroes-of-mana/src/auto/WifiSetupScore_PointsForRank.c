#include "m2c.h"

s32 WifiSetupScore_PointsForRank(s32 rank) {
    if (rank <= 1) {
        return 0x64;
    }
    if (rank <= 2) {
        return 0x46;
    }
    if (rank <= 3) {
        return 0x32;
    }
    if (rank <= 4) {
        return 0x28;
    }
    if (rank <= 5) {
        return 0x1E;
    }
    if (rank <= 0xA) {
        return 0x14;
    }
    if (rank <= 0x14) {
        return 0xA;
    }
    if (rank <= 0x1E) {
        return 7;
    }
    if (rank <= 0x28) {
        return 5;
    }
    if (rank <= 0x32) {
        return 4;
    }
    if (rank <= 0x64) {
        return 3;
    }
    if (rank <= 0xC8) {
        return 2;
    }
    return 1;
}
