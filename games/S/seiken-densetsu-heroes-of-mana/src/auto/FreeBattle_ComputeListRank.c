/* compiler: 2.0/sp1p5 */
#include "m2c.h"
#include "ov120_state.h"

extern FreeBattleState sFreeBattleState;
s32 FreeBattle_ComputeCategoryRank(s32, s32, u8 *);
s32 FreeBattle_GetOverallRank(void);

void FreeBattle_ComputeListRank(s32 recordIndex, s32 mapId) {
    s32 total;
    s32 rankOffset;
    s32 recordOffset;
    s32 rank;
    recordOffset                           = recordIndex * 0x14;
    total                                  = 0;
    rank                                   = FreeBattle_ComputeCategoryRank(0, mapId, sFreeBattleState.records + recordOffset);
    rankOffset                             = recordIndex * 0xC;
    sFreeBattleState.listRanks[rankOffset] = rank;
    total += sFreeBattleState.listRanks[rankOffset];
    rank = FreeBattle_ComputeCategoryRank(1, mapId, sFreeBattleState.records + recordOffset);
    sFreeBattleState.listRanks[rankOffset + 1] = rank;
    total += sFreeBattleState.listRanks[rankOffset + 1];
    rank = FreeBattle_ComputeCategoryRank(2, mapId, sFreeBattleState.records + recordOffset);
    sFreeBattleState.listRanks[rankOffset + 2] = rank;
    total += sFreeBattleState.listRanks[rankOffset + 2];
    rank = FreeBattle_ComputeCategoryRank(3, mapId, sFreeBattleState.records + recordOffset);
    sFreeBattleState.listRanks[rankOffset + 3] = rank;
    total += sFreeBattleState.listRanks[rankOffset + 3];
    rank = FreeBattle_ComputeCategoryRank(4, mapId, sFreeBattleState.records + recordOffset);
    sFreeBattleState.listRanks[rankOffset + 4] = rank;
    total += sFreeBattleState.listRanks[rankOffset + 4];
    rank = FreeBattle_ComputeCategoryRank(5, mapId, sFreeBattleState.records + recordOffset);
    sFreeBattleState.listRanks[rankOffset + 5] = rank;
    total += sFreeBattleState.listRanks[rankOffset + 5];
    rank = FreeBattle_ComputeCategoryRank(6, mapId, sFreeBattleState.records + recordOffset);
    sFreeBattleState.listRanks[rankOffset + 6] = rank;
    total += sFreeBattleState.listRanks[rankOffset + 6];
    rank = FreeBattle_ComputeCategoryRank(7, mapId, sFreeBattleState.records + recordOffset);
    sFreeBattleState.listRanks[rankOffset + 8]               = rank;
    *(u16 *) (sFreeBattleState.listRanks + rankOffset + 0xA) = total + sFreeBattleState.listRanks[rankOffset + 8];
    sFreeBattleState.listRanks[rankOffset + 7]               = FreeBattle_GetOverallRank();
}
