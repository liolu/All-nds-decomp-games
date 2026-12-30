#include "m2c.h"

extern u8 gResultRankPointTable[][5];

u8 Result_ScoreToRankPoints(s32 percent, s32 category, s32 inverted) {
    if (inverted != 0) {
        if (percent <= 0x14) {
            return gResultRankPointTable[category][4];
        }
        if (percent <= 0x28) {
            return gResultRankPointTable[category][3];
        }
        if (percent <= 0x3C) {
            return gResultRankPointTable[category][2];
        }
        if (percent <= 0x50) {
            return gResultRankPointTable[category][1];
        }
        return gResultRankPointTable[category][0];
    }
    if (percent <= 0x14) {
        return gResultRankPointTable[category][0];
    }
    if (percent <= 0x28) {
        return gResultRankPointTable[category][1];
    }
    if (percent <= 0x3C) {
        return gResultRankPointTable[category][2];
    }
    if (percent <= 0x50) {
        return gResultRankPointTable[category][3];
    }
    return gResultRankPointTable[category][4];
}
