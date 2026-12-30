#include "m2c.h"

extern u8 gFreeBattleRankScoreTable[][5];

u8 FreeBattle_ScoreToRankPoints(s32 percent, s32 tableRow, s32 isReversed) {
    if (isReversed != 0) {
        if (percent <= 0x14) {
            return gFreeBattleRankScoreTable[tableRow][4];
        }
        if (percent <= 0x28) {
            return gFreeBattleRankScoreTable[tableRow][3];
        }
        if (percent <= 0x3C) {
            return gFreeBattleRankScoreTable[tableRow][2];
        }
        if (percent <= 0x50) {
            return gFreeBattleRankScoreTable[tableRow][1];
        }
        return gFreeBattleRankScoreTable[tableRow][0];
    }
    if (percent <= 0x14) {
        return gFreeBattleRankScoreTable[tableRow][0];
    }
    if (percent <= 0x28) {
        return gFreeBattleRankScoreTable[tableRow][1];
    }
    if (percent <= 0x3C) {
        return gFreeBattleRankScoreTable[tableRow][2];
    }
    if (percent <= 0x50) {
        return gFreeBattleRankScoreTable[tableRow][3];
    }
    return gFreeBattleRankScoreTable[tableRow][4];
}
