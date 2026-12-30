#include "m2c.h"
#include "ov117_state.h"

s32 Memo_ScoreToRankPoints(u32, u32, u32);
void *Memo_FindMissionEntry(u32);

/* two targets of a mission, each with its ranking direction */
typedef struct TargetPair {
    u32 isInverse0 : 1;
    u32 target0 : 15;
    u32 isInverse1 : 1;
    u32 target1 : 15;
} TargetPair;
typedef struct TargetCounts {
    u32 target0 : 10;
    u32 target1 : 8;
    u32 target2 : 14;
} TargetCounts;

s32 Memo_ComputeCategoryRank(u32 category, u32 missionId, void *record) {
    TargetPair *targets;

    targets = Memo_FindMissionEntry(missionId);
    if (targets == NULL) {
        return 0;
    }
    switch (category) {
        case 0:
            return Memo_ScoreToRankPoints(((u32 *) record)[1] / 60 * 100 / ((u32 *) targets)[1], 0, 0);
        case 5:
            return Memo_ScoreToRankPoints(((MemoMissionRecord *) record)->unk_C_14 * 100 / targets[3].target0, 1,
                                          targets[3].isInverse0);
        case 2:
            return Memo_ScoreToRankPoints(((MemoMissionRecord *) record)->unk_C_0 * 100 / targets[3].target1, 1,
                                          targets[3].isInverse1);
        case 4:
            return Memo_ScoreToRankPoints(((MemoMissionRecord *) record)->unk_0_22 * 100 / targets[2].target0, 1,
                                          targets[2].isInverse0);
        case 6:
            return Memo_ScoreToRankPoints(
                ((MemoMissionRecord *) record)->unk_0_2 * 100 / ((TargetCounts *) targets)[4].target0, 0, 0);
        case 1:
            return Memo_ScoreToRankPoints(((MemoMissionRecord *) record)->unk_0_12 * 100 / targets[2].target1, 0,
                                          targets[2].isInverse1);
        case 7:
            return Memo_ScoreToRankPoints(
                ((MemoMissionRecord *) record)->unk_10_0 * 100 / ((TargetCounts *) targets)[4].target2, 0, 0);
        case 3:
            return Memo_ScoreToRankPoints(
                ((MemoMissionRecord *) record)->unk_10_14 * 100 / ((TargetCounts *) targets)[4].target1, 1, 0);
        default:
            return 0;
    }
}
