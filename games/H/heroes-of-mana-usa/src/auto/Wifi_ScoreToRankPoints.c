#include "m2c.h"

extern u8 gWifiRankScoreTable[][5];

u8 Wifi_ScoreToRankPoints(s32 percent, s32 tableRow, s32 isReversed) {
    if (isReversed != 0) {
        if (percent <= 0x14) {
            return gWifiRankScoreTable[tableRow][4];
        }
        if (percent <= 0x28) {
            return gWifiRankScoreTable[tableRow][3];
        }
        if (percent <= 0x3C) {
            return gWifiRankScoreTable[tableRow][2];
        }
        if (percent <= 0x50) {
            return gWifiRankScoreTable[tableRow][1];
        }
        return gWifiRankScoreTable[tableRow][0];
    }
    if (percent <= 0x14) {
        return gWifiRankScoreTable[tableRow][0];
    }
    if (percent <= 0x28) {
        return gWifiRankScoreTable[tableRow][1];
    }
    if (percent <= 0x3C) {
        return gWifiRankScoreTable[tableRow][2];
    }
    if (percent <= 0x50) {
        return gWifiRankScoreTable[tableRow][3];
    }
    return gWifiRankScoreTable[tableRow][4];
}
