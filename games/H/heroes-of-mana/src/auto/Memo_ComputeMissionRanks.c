#include "m2c.h"
#include "ov117_state.h"

extern MemoBuffers sMemoBuffers;
s32 Memo_ComputeCategoryRank(s32, s32, u8 *);
s32 Memo_GetOverallRank(void);

void Memo_ComputeMissionRanks(s32 listNo, s32 missionId) {
    s32 totalPoints;
    s32 rankOffset;
    s32 recordOffset;
    s32 rank;
    recordOffset                          = listNo * 0x14;
    totalPoints                           = 0;
    rank                                  = Memo_ComputeCategoryRank(0, missionId, sMemoBuffers.missionRecords + recordOffset);
    rankOffset                            = listNo * 0xC;
    sMemoBuffers.missionRanks[rankOffset] = rank;
    totalPoints += sMemoBuffers.missionRanks[rankOffset];
    rank = Memo_ComputeCategoryRank(1, missionId, sMemoBuffers.missionRecords + recordOffset);
    sMemoBuffers.missionRanks[rankOffset + 1] = rank;
    totalPoints += sMemoBuffers.missionRanks[rankOffset + 1];
    rank = Memo_ComputeCategoryRank(2, missionId, sMemoBuffers.missionRecords + recordOffset);
    sMemoBuffers.missionRanks[rankOffset + 2] = rank;
    totalPoints += sMemoBuffers.missionRanks[rankOffset + 2];
    rank = Memo_ComputeCategoryRank(3, missionId, sMemoBuffers.missionRecords + recordOffset);
    sMemoBuffers.missionRanks[rankOffset + 3] = rank;
    totalPoints += sMemoBuffers.missionRanks[rankOffset + 3];
    rank = Memo_ComputeCategoryRank(4, missionId, sMemoBuffers.missionRecords + recordOffset);
    sMemoBuffers.missionRanks[rankOffset + 4] = rank;
    totalPoints += sMemoBuffers.missionRanks[rankOffset + 4];
    rank = Memo_ComputeCategoryRank(5, missionId, sMemoBuffers.missionRecords + recordOffset);
    sMemoBuffers.missionRanks[rankOffset + 5] = rank;
    totalPoints += sMemoBuffers.missionRanks[rankOffset + 5];
    rank = Memo_ComputeCategoryRank(6, missionId, sMemoBuffers.missionRecords + recordOffset);
    sMemoBuffers.missionRanks[rankOffset + 6] = rank;
    totalPoints += sMemoBuffers.missionRanks[rankOffset + 6];
    rank = Memo_ComputeCategoryRank(7, missionId, sMemoBuffers.missionRecords + recordOffset);
    sMemoBuffers.missionRanks[rankOffset + 8]               = rank;
    *(u16 *) (sMemoBuffers.missionRanks + rankOffset + 0xA) = totalPoints + sMemoBuffers.missionRanks[rankOffset + 8];
    sMemoBuffers.missionRanks[rankOffset + 7]               = Memo_GetOverallRank();
}
