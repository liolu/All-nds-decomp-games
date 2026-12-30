#include "m2c.h"

extern u8 gMemoRankPointTable[][5];

u8 Memo_ScoreToRankPoints(s32 percent, s32 category, s32 inverted) {
    if (inverted != 0) {
        if (percent <= 0x14) {
            return gMemoRankPointTable[category][4];
        }
        if (percent <= 0x28) {
            return gMemoRankPointTable[category][3];
        }
        if (percent <= 0x3C) {
            return gMemoRankPointTable[category][2];
        }
        if (percent <= 0x50) {
            return gMemoRankPointTable[category][1];
        }
        return gMemoRankPointTable[category][0];
    }
    if (percent <= 0x14) {
        return gMemoRankPointTable[category][0];
    }
    if (percent <= 0x28) {
        return gMemoRankPointTable[category][1];
    }
    if (percent <= 0x3C) {
        return gMemoRankPointTable[category][2];
    }
    if (percent <= 0x50) {
        return gMemoRankPointTable[category][3];
    }
    return gMemoRankPointTable[category][4];
}
