/* compiler: 2.0/sp1p5 */
#include "m2c.h"
#include "ov116_state.h"

typedef struct BytePair {
    u16 unk_0 : 8;
    u16 unk_1 : 8;
} BytePair;
typedef struct ResultEffectState {
    u8 unk_0[0xc0];
    u16 unk_C0;
    u8 unk_C2[4];
    u16 unk_C6;
    u8 unk_C8[8];
    u16 unk_D0;
    BytePair unk_D2;
} ResultEffectState;

extern ResultBuffers sResultBuffers;
extern ResultEffectState sResultEffectState;
extern u8 sResultMissionRecord[];

u8 Result_ComputeCategoryRank(u32, u32, void *);
u8 Result_GetOverallRank(s32);
u16 Result_GetRankReward(s32, u32);
void Result_AddInventoryItem(s32, s32);

void Result_ComputeRanksAndRewards(void) {
    s32 i;
    u32 missionId;
    s32 totalPoints;
    totalPoints                                 = 0;
    sResultBuffers.unk_9C8_16                   = 0;
    sResultBuffers.unk_9C8_17                   = 1;
    sResultBuffers.unk_9C8_18                   = 1;
    sResultBuffers.unk_9C8_19                   = 0;
    sResultBuffers.unk_9C8_0                    = 1;
    sResultEffectState.unk_C0                   = 0;
    sResultBuffers.unk_9C2                      = 0;
    sResultBuffers.unk_9C3                      = 0;
    sResultBuffers.unk_9C8_8                    = 0x10;
    sResultEffectState.unk_D2.unk_0             = 0x10;
    sResultEffectState.unk_D2.unk_1             = 0x10;
    sResultBuffers.unk_9C4                      = 0;
    sResultBuffers.unk_9C5                      = 0;
    sResultEffectState.unk_C6                   = 0;
    sResultEffectState.unk_D0                   = 0;
    sResultBuffers.unk_9C8_20                   = 0;
    missionId                                   = sResultBuffers.missionId;
    totalPoints += sResultBuffers.ranks[0]      = Result_ComputeCategoryRank(0, missionId, sResultMissionRecord);
    totalPoints += sResultBuffers.ranks[1]      = Result_ComputeCategoryRank(1, missionId, sResultMissionRecord);
    totalPoints += sResultBuffers.ranks[2]      = Result_ComputeCategoryRank(2, missionId, sResultMissionRecord);
    totalPoints += sResultBuffers.ranks[3]      = Result_ComputeCategoryRank(3, missionId, sResultMissionRecord);
    totalPoints += sResultBuffers.ranks[4]      = Result_ComputeCategoryRank(4, missionId, sResultMissionRecord);
    totalPoints += sResultBuffers.ranks[5]      = Result_ComputeCategoryRank(5, missionId, sResultMissionRecord);
    totalPoints += sResultBuffers.ranks[6]      = Result_ComputeCategoryRank(6, missionId, sResultMissionRecord);
    totalPoints += sResultBuffers.category7Rank = Result_ComputeCategoryRank(7, missionId, sResultMissionRecord);
    sResultBuffers.totalPoints                  = totalPoints;
    sResultBuffers.rewardItemId =
        Result_GetRankReward(sResultBuffers.ranks[7] = Result_GetOverallRank(totalPoints), missionId);
    for (i = 0; i < 4; i++) {
        Result_AddInventoryItem(sResultMissionRecord[8 + i], 1);
    }
}
