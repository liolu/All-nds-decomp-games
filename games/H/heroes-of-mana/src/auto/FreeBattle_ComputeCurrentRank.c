#include "m2c.h"
#include "ov120_state.h"
extern FreeBattleState sFreeBattleState;
u8 FreeBattle_GetOverallRank(void);
s8 FreeBattle_GetRankReward(u8, int);
u8 FreeBattle_ComputeCategoryRank(int, int, FreeBattleRankReward *);
void FreeBattle_ComputeCurrentRank(int mapId) {
    int total = 0;
    u8 r;
    r                                         = FreeBattle_ComputeCategoryRank(0, mapId, sFreeBattleState.rankEntry);
    sFreeBattleState.result->categoryRanks[0] = r;
    total += sFreeBattleState.result->categoryRanks[0];
    r                                         = FreeBattle_ComputeCategoryRank(1, mapId, sFreeBattleState.rankEntry);
    sFreeBattleState.result->categoryRanks[1] = r;
    total += sFreeBattleState.result->categoryRanks[1];
    r                                         = FreeBattle_ComputeCategoryRank(2, mapId, sFreeBattleState.rankEntry);
    sFreeBattleState.result->categoryRanks[2] = r;
    total += sFreeBattleState.result->categoryRanks[2];
    r                                         = FreeBattle_ComputeCategoryRank(3, mapId, sFreeBattleState.rankEntry);
    sFreeBattleState.result->categoryRanks[3] = r;
    total += sFreeBattleState.result->categoryRanks[3];
    r                                         = FreeBattle_ComputeCategoryRank(4, mapId, sFreeBattleState.rankEntry);
    sFreeBattleState.result->categoryRanks[4] = r;
    total += sFreeBattleState.result->categoryRanks[4];
    r                                         = FreeBattle_ComputeCategoryRank(5, mapId, sFreeBattleState.rankEntry);
    sFreeBattleState.result->categoryRanks[5] = r;
    total += sFreeBattleState.result->categoryRanks[5];
    r                                         = FreeBattle_ComputeCategoryRank(6, mapId, sFreeBattleState.rankEntry);
    sFreeBattleState.result->categoryRanks[6] = r;
    total += sFreeBattleState.result->categoryRanks[6];
    sFreeBattleState.result->bonusRank     = FreeBattle_ComputeCategoryRank(7, mapId, sFreeBattleState.rankEntry);
    sFreeBattleState.result->sum           = total + sFreeBattleState.result->bonusRank;
    sFreeBattleState.result->overallRank   = FreeBattle_GetOverallRank();
    sFreeBattleState.rankEntry->rankReward = FreeBattle_GetRankReward(sFreeBattleState.result->overallRank, mapId);
}
